#include <aurora/perf.h>
#include "common.hpp"

#include "../internal.hpp"
#include "../webgpu/gpu.hpp"
#include "aurora/aurora.h"
#include "texture.hpp"
#include "texture_convert.hpp"
#include "../gx/gx_fmt.hpp"

#include <algorithm>
#include <cstdint>
#include <memory>
#include <mutex>
#include <utility>
#include <vector>

#include <fmt/format.h>
#include <magic_enum.hpp>
#include <tracy/Tracy.hpp>
#include <webgpu/webgpu_cpp.h>

namespace aurora::gfx {
using webgpu::g_device;
using webgpu::g_queue;

namespace {
Module Log("aurora::gfx");

constexpr u32 div_ceil(u32 value, u32 divisor) noexcept { return (value + divisor - 1) / divisor; }

uint32_t clamp_mip_count(uint32_t width, uint32_t height, uint32_t mips, const char* label) noexcept {
  const uint32_t maxMips = max_texture_mip_count(width, height);
  const uint32_t safeMips = std::clamp(mips, 1u, maxMips);
  if (safeMips != mips) {
    Log.warn("{}: clamping mip count {} to {} for {}x{} texture", label, mips, safeMips, width, height);
  }
  return safeMips;
}

wgpu::Extent3D physical_size(wgpu::Extent3D size, TextureFormatInfo info) {
  const uint32_t width = ((size.width + info.blockWidth - 1) / info.blockWidth) * info.blockWidth;
  const uint32_t height = ((size.height + info.blockHeight - 1) / info.blockHeight) * info.blockHeight;
  return {.width = width, .height = height, .depthOrArrayLayers = size.depthOrArrayLayers};
}
} // namespace

TextureFormatInfo format_info(wgpu::TextureFormat format) noexcept {
  switch (format) {
    DEFAULT_FATAL("unimplemented texture format {}", magic_enum::enum_name(format));
  case wgpu::TextureFormat::R8Unorm:
    return {1, 1, 1, false};
  case wgpu::TextureFormat::RG8Unorm:
  case wgpu::TextureFormat::R16Sint:
    return {1, 1, 2, false};
  case wgpu::TextureFormat::RGBA8Unorm:
  case wgpu::TextureFormat::BGRA8Unorm:
  case wgpu::TextureFormat::R32Float:
    return {1, 1, 4, false};
  case wgpu::TextureFormat::BC1RGBAUnorm:
    return {4, 4, 8, true};
  case wgpu::TextureFormat::BC3RGBAUnorm:
  case wgpu::TextureFormat::BC5RGUnorm:
  case wgpu::TextureFormat::BC7RGBAUnorm:
    return {4, 4, 16, true};
  }
}

uint64_t calc_texture_size(wgpu::TextureFormat format, u32 width, u32 height, u32 mips) noexcept {
  const auto info = format_info(format);
  uint64_t total = 0;
  for (uint32_t mip = 0; mip < mips; ++mip) {
    const uint32_t mipWidth = std::max(width >> mip, 1u);
    const uint32_t mipHeight = std::max(height >> mip, 1u);
    const uint64_t widthBlocks = div_ceil(mipWidth, info.blockWidth);
    const uint64_t heightBlocks = div_ceil(mipHeight, info.blockHeight);
    const uint64_t mipBytes = widthBlocks * heightBlocks * info.blockSize;
    total += mipBytes;
  }
  return total;
}

// Deferred uploads (aurora_set_deferred_texture_uploads, the Switch): converting a GX texture and
// writing it to the GPU cost the game thread ~0.8 ms a texture, 50-90 ms when a scene loads ~100 of
// them. Single-level textures are then only created at once; a copy of their GX data is converted
// and written by whoever submits GPU work next (the frame worker before it encodes the frame that
// samples them, or the producer before an EFB copy). The flush mutex is held while uploading, so
// no submit overtakes an upload in flight.
namespace {
struct DeferredUpload {
  TextureHandle handle;
  std::vector<uint8_t> data;
};
bool s_deferUploads = false;
std::mutex s_deferredMutex;
std::mutex s_flushMutex;
std::vector<DeferredUpload> s_deferred;
} // namespace

static void write_texture_levels(TextureRef& ref, ArrayRef<uint8_t> data, uint32_t mips, const char* label) noexcept {
  uint32_t offset = 0;
  for (uint32_t mip = 0; mip < mips; ++mip) {
    const wgpu::Extent3D mipSize{
        .width = std::max(ref.size.width >> mip, 1u),
        .height = std::max(ref.size.height >> mip, 1u),
        .depthOrArrayLayers = ref.size.depthOrArrayLayers,
    };
    const auto info = format_info(ref.format);
    const auto physicalSize = physical_size(mipSize, info);
    const uint32_t widthBlocks = physicalSize.width / info.blockWidth;
    const uint32_t heightBlocks = physicalSize.height / info.blockHeight;
    const uint32_t bytesPerRow = widthBlocks * info.blockSize;
    const uint32_t dataSize = bytesPerRow * heightBlocks * mipSize.depthOrArrayLayers;
    if (offset > data.size() || dataSize > data.size() - offset) {
      Log.warn("new_static_texture_2d[{}]: stopping at mip {}: expected at least {} bytes, got {}", label, mip,
               static_cast<size_t>(offset) + dataSize, data.size());
      return;
    }
    const wgpu::TexelCopyTextureInfo dstView{
        .texture = ref.texture,
        .mipLevel = mip,
    };
    const wgpu::TexelCopyBufferLayout dataLayout{
        .bytesPerRow = bytesPerRow,
        .rowsPerImage = heightBlocks,
    };
    g_queue.WriteTexture(&dstView, data.data() + offset, dataSize, &dataLayout, &physicalSize);
    offset += dataSize;
  }
  if (data.size() != UINT32_MAX && offset < data.size()) {
    Log.warn("new_static_texture_2d[{}]: texture used {} bytes, but given {} bytes", label, offset, data.size());
  }
}

void set_deferred_texture_uploads(bool enabled) noexcept { s_deferUploads = enabled; }

void flush_deferred_texture_uploads() noexcept {
  std::lock_guard flushLock(s_flushMutex);
  std::vector<DeferredUpload> jobs;
  {
    std::lock_guard lock(s_deferredMutex);
    if (s_deferred.empty()) {
      return;
    }
    jobs.swap(s_deferred);
  }
  ZoneScopedN("Deferred texture uploads");
  for (auto& job : jobs) {
    auto& ref = *job.handle;
    ArrayRef<uint8_t> data{job.data.data(), job.data.size()};
    const ConvertedTexture converted = convert_texture(ref.gxFormat, ref.size.width, ref.size.height, 1, data);
    if (!converted.data.empty()) {
      data = converted.data;
    }
    write_texture_levels(ref, data, 1, "GX Static Texture");
  }
  static bool logged = false;
  if (!logged) {
    logged = true;
    Log.info("texture conversion and upload now run at submit time (deferred, {} textures in the first batch)",
             jobs.size());
  }
}

TextureHandle new_static_texture_2d(uint32_t width, uint32_t height, uint32_t mips, u32 format, ArrayRef<uint8_t> data,
                                    bool tlut, const char* label) noexcept {
  ZoneScoped;
  AuroraPerfScope perfScope(AURORA_PERF_TEXTURE_CREATE);

  mips = clamp_mip_count(width, height, mips, label);
  auto handle = new_dynamic_texture_2d(width, height, mips, format, label);
  auto& ref = *handle;

  if (s_deferUploads && !tlut && mips == 1 && ref.gxFormat != InvalidTextureFormat && !UseTextureBuffer &&
      data.size() != UINT32_MAX) {
    DeferredUpload job{handle, std::vector<uint8_t>(data.begin(), data.end())};
    std::lock_guard lock(s_deferredMutex);
    s_deferred.push_back(std::move(job));
    return handle;
  }

  ConvertedTexture converted;
  if (ref.gxFormat != InvalidTextureFormat) {
    if (tlut) {
      CHECK(ref.size.height == 1, "new_static_texture_2d[{}]: expected tlut height 1, got {}", label, ref.size.height);
      CHECK(ref.mipCount == 1, "new_static_texture_2d[{}]: expected tlut mipCount 1, got {}", label, ref.mipCount);
      converted = convert_tlut(ref.gxFormat, ref.size.width, data);
    } else {
      converted = convert_texture(ref.gxFormat, ref.size.width, ref.size.height, ref.mipCount, data);
    }
    if (!converted.data.empty()) {
      data = converted.data;
      ref.hasArbitraryMips = converted.hasArbitraryMips;
    }
  }

  uint32_t offset = 0;
  for (uint32_t mip = 0; mip < mips; ++mip) {
    const wgpu::Extent3D mipSize{
        .width = std::max(ref.size.width >> mip, 1u),
        .height = std::max(ref.size.height >> mip, 1u),
        .depthOrArrayLayers = ref.size.depthOrArrayLayers,
    };
    const auto info = format_info(ref.format);
    const auto physicalSize = physical_size(mipSize, info);
    const uint32_t widthBlocks = physicalSize.width / info.blockWidth;
    const uint32_t heightBlocks = physicalSize.height / info.blockHeight;
    const uint32_t bytesPerRow = widthBlocks * info.blockSize;
    const uint32_t dataSize = bytesPerRow * heightBlocks * mipSize.depthOrArrayLayers;
    if (offset > data.size() || dataSize > data.size() - offset) {
      Log.warn("new_static_texture_2d[{}]: stopping at mip {}: expected at least {} bytes, got {}", label, mip,
               static_cast<size_t>(offset) + dataSize, data.size());
      return handle;
    }
    const wgpu::TexelCopyTextureInfo dstView{
        .texture = ref.texture,
        .mipLevel = mip,
    };
    if constexpr (UseTextureBuffer) {
      const auto range = push_texture_data(data.data() + offset, dataSize, bytesPerRow, heightBlocks);
      const wgpu::TexelCopyBufferLayout dataLayout{
          .offset = range.offset,
          .bytesPerRow = bytesPerRow,
          .rowsPerImage = heightBlocks,
      };
      g_textureUploads.emplace_back(dataLayout, std::move(dstView), physicalSize);
    } else {
      const wgpu::TexelCopyBufferLayout dataLayout{
          .bytesPerRow = bytesPerRow,
          .rowsPerImage = heightBlocks,
      };
      g_queue.WriteTexture(&dstView, data.data() + offset, dataSize, &dataLayout, &physicalSize);
    }
    offset += dataSize;
  }
  if (data.size() != UINT32_MAX && offset < data.size()) {
    Log.warn("new_static_texture_2d[{}]: texture used {} bytes, but given {} bytes", label, offset, data.size());
  }
  return handle;
}

// Texture reuse (aurora_set_texture_pool, the Switch): creating a GPU texture costs ~0.3 ms there, and a
// scene change frees and recreates dozens of same-sized ones in one frame (title -> menu ~50, a popup
// ~120). A sampled texture whose last reference goes is kept with its view; a later request of the same
// size, format and mip count takes it back once kPoolRetireFrames frames have passed, so no frame still
// in flight can sample the old contents the new upload overwrites.
namespace {
constexpr uint32_t kPoolRetireFrames = 3;
constexpr size_t kPoolMaxEntries = 512;
bool s_texturePool = false;
struct PooledTexture {
  wgpu::Texture texture;
  wgpu::TextureView view;
  uint32_t width, height, mips;
  wgpu::TextureFormat format;
  uint32_t freedFrame;
};
std::mutex s_poolMutex;
std::vector<PooledTexture> s_pool;
uint64_t s_poolReused = 0, s_poolCreated = 0;

struct PoolDeleter {
  void operator()(TextureRef* ref) const noexcept {
    if (s_texturePool && ref->texture && ref->sampleTextureView && !ref->attachmentTextureView && !ref->isReplacement) {
      std::lock_guard lock(s_poolMutex);
      if (s_pool.size() >= kPoolMaxEntries) {
        s_pool.erase(s_pool.begin());
      }
      s_pool.push_back(PooledTexture{std::move(ref->texture), std::move(ref->sampleTextureView), ref->size.width,
                                     ref->size.height, ref->mipCount, ref->format, current_frame()});
    }
    delete ref;
  }
};

bool take_pooled(uint32_t width, uint32_t height, uint32_t mips, wgpu::TextureFormat format, wgpu::Texture& texture,
                 wgpu::TextureView& view) {
  const uint32_t frame = current_frame();
  if (!s_texturePool || frame == UINT32_MAX) {
    return false;
  }
  std::lock_guard lock(s_poolMutex);
  for (size_t i = 0; i < s_pool.size(); ++i) {
    PooledTexture& entry = s_pool[i];
    if (entry.width == width && entry.height == height && entry.mips == mips && entry.format == format &&
        entry.freedFrame != UINT32_MAX && frame - entry.freedFrame >= kPoolRetireFrames &&
        frame >= entry.freedFrame) {
      texture = std::move(entry.texture);
      view = std::move(entry.view);
      s_pool.erase(s_pool.begin() + static_cast<std::ptrdiff_t>(i));
      if (++s_poolReused == 1) {
        Log.info("texture pool: reusing freed textures of the same size and format");
      }
      return true;
    }
  }
  return false;
}
} // namespace

void set_texture_pool(bool enabled) noexcept { s_texturePool = enabled; }

TextureHandle new_dynamic_texture_2d(uint32_t width, uint32_t height, uint32_t mips, u32 gxFormat,
                                     const char* label) noexcept {
  ZoneScopedS(3);
  mips = clamp_mip_count(width, height, mips, label);
  const auto wgpuFormat = to_wgpu(gxFormat);
  {
    wgpu::Texture pooledTexture;
    wgpu::TextureView pooledView;
    if (take_pooled(width, height, mips, wgpuFormat, pooledTexture, pooledView)) {
      const wgpu::Extent3D pooledSize{.width = width, .height = height, .depthOrArrayLayers = 1};
      return TextureHandle(new TextureRef(std::move(pooledTexture), std::move(pooledView), wgpu::TextureView{},
                                          pooledSize, wgpuFormat, mips, gxFormat),
                           PoolDeleter{});
    }
  }
  ++s_poolCreated;
  const wgpu::Extent3D size{
      .width = width,
      .height = height,
      .depthOrArrayLayers = 1,
  };
  const wgpu::TextureDescriptor textureDescriptor{
      .label = label,
      .usage = wgpu::TextureUsage::TextureBinding | wgpu::TextureUsage::CopyDst,
      .dimension = wgpu::TextureDimension::e2D,
      .size = size,
      .format = wgpuFormat,
      .mipLevelCount = mips,
      .sampleCount = 1,
  };
  auto texture = g_device.CreateTexture(&textureDescriptor);
  const auto viewLabel = fmt::format("{} view", label);
  wgpu::TextureViewDescriptor textureViewDescriptor{
      .label = viewLabel.c_str(),
      .format = wgpuFormat,
      .dimension = wgpu::TextureViewDimension::e2D,
      .mipLevelCount = mips,
  };
  auto textureView = texture.CreateView(&textureViewDescriptor);
  return TextureHandle(new TextureRef(std::move(texture), std::move(textureView), wgpu::TextureView{}, size, wgpuFormat,
                                      mips, gxFormat),
                       PoolDeleter{});
}

TextureHandle new_render_texture(uint32_t width, uint32_t height, u32 gxFormat, const char* label) noexcept {
  ZoneScoped;

  const auto wgpuFormat = webgpu::g_graphicsConfig.surfaceConfiguration.format;
  const wgpu::Extent3D size{
      .width = width,
      .height = height,
      .depthOrArrayLayers = 1,
  };
  const wgpu::TextureDescriptor textureDescriptor{
      .label = label,
      .usage = wgpu::TextureUsage::TextureBinding | wgpu::TextureUsage::CopySrc | wgpu::TextureUsage::CopyDst |
               wgpu::TextureUsage::RenderAttachment,
      .dimension = wgpu::TextureDimension::e2D,
      .size = size,
      .format = wgpuFormat,
      .mipLevelCount = 1,
      .sampleCount = 1,
  };
  auto texture = g_device.CreateTexture(&textureDescriptor);

  // Create texture view for color attachments
  const auto viewLabel = fmt::format("{} view", label);
  wgpu::TextureViewDescriptor textureViewDescriptor{
      .label = viewLabel.c_str(),
      .format = wgpuFormat,
      .dimension = wgpu::TextureViewDimension::e2D,
  };
  auto attachmentTextureView = texture.CreateView(&textureViewDescriptor);
  wgpu::TextureView sampleTextureView = attachmentTextureView;
  return std::make_shared<TextureRef>(std::move(texture), std::move(sampleTextureView),
                                      std::move(attachmentTextureView), size, wgpuFormat, 1, gxFormat);
}

TextureHandle new_conv_texture(uint32_t width, uint32_t height, u32 gxFormat, const char* label) noexcept {
  ZoneScoped;

  const auto wgpuFormat = to_wgpu(gxFormat);
  const wgpu::Extent3D size{
      .width = width,
      .height = height,
      .depthOrArrayLayers = 1,
  };
  const wgpu::TextureDescriptor textureDescriptor{
      .label = label,
      .usage = wgpu::TextureUsage::TextureBinding | wgpu::TextureUsage::CopySrc |
               wgpu::TextureUsage::RenderAttachment,
      .dimension = wgpu::TextureDimension::e2D,
      .size = size,
      .format = wgpuFormat,
      .mipLevelCount = 1,
      .sampleCount = 1,
  };
  auto texture = g_device.CreateTexture(&textureDescriptor);

  // Create texture view for color attachments
  const auto viewLabel = fmt::format("{} view", label);
  wgpu::TextureViewDescriptor textureViewDescriptor{
      .label = viewLabel.c_str(),
      .format = wgpuFormat,
      .dimension = wgpu::TextureViewDimension::e2D,
  };
  auto attachmentTextureView = texture.CreateView(&textureViewDescriptor);
  wgpu::TextureView sampleTextureView = attachmentTextureView;
  return std::make_shared<TextureRef>(std::move(texture), std::move(sampleTextureView),
                                      std::move(attachmentTextureView), size, wgpuFormat, 1, gxFormat);
}

void write_texture(TextureRef& ref, ArrayRef<uint8_t> data) noexcept {
  ZoneScoped;

  ConvertedTexture converted;
  if (ref.gxFormat != InvalidTextureFormat) {
    converted = convert_texture(ref.gxFormat, ref.size.width, ref.size.height, ref.mipCount, data);
    ref.hasArbitraryMips = converted.hasArbitraryMips;
    if (!converted.data.empty()) {
      data = converted.data;
    }
  }

  uint32_t offset = 0;
  for (uint32_t mip = 0; mip < ref.mipCount; ++mip) {
    const wgpu::Extent3D mipSize{
        .width = std::max(ref.size.width >> mip, 1u),
        .height = std::max(ref.size.height >> mip, 1u),
        .depthOrArrayLayers = ref.size.depthOrArrayLayers,
    };
    const auto info = format_info(ref.format);
    const auto physicalSize = physical_size(mipSize, info);
    const uint32_t widthBlocks = physicalSize.width / info.blockWidth;
    const uint32_t heightBlocks = physicalSize.height / info.blockHeight;
    const uint32_t bytesPerRow = widthBlocks * info.blockSize;
    const uint32_t dataSize = bytesPerRow * heightBlocks * mipSize.depthOrArrayLayers;
    if (offset > data.size() || dataSize > data.size() - offset) {
      Log.warn("write_texture: stopping at mip {}: expected at least {} bytes, got {}", mip,
               static_cast<size_t>(offset) + dataSize, data.size());
      return;
    }
    const wgpu::TexelCopyTextureInfo dstView{
        .texture = ref.texture,
        .mipLevel = mip,
    };
    if constexpr (UseTextureBuffer) {
      const auto range = push_texture_data(data.data() + offset, dataSize, bytesPerRow, heightBlocks);
      const wgpu::TexelCopyBufferLayout dataLayout{
          .offset = range.offset,
          .bytesPerRow = bytesPerRow,
          .rowsPerImage = heightBlocks,
      };
      g_textureUploads.emplace_back(dataLayout, std::move(dstView), physicalSize);
    } else {
      const wgpu::TexelCopyBufferLayout dataLayout{
          .bytesPerRow = bytesPerRow,
          .rowsPerImage = heightBlocks,
      };
      g_queue.WriteTexture(&dstView, data.data() + offset, dataSize, &dataLayout, &physicalSize);
    }
    offset += dataSize;
  }
  if (data.size() != UINT32_MAX && offset < data.size()) {
    Log.warn("write_texture: texture used {} bytes, but given {} bytes", offset, data.size());
  }
}
} // namespace aurora::gfx

void aurora_set_deferred_texture_uploads(const bool enabled) { aurora::gfx::set_deferred_texture_uploads(enabled); }
void aurora_set_texture_pool(const bool enabled) { aurora::gfx::set_texture_pool(enabled); }
