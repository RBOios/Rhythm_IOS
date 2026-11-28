#include "BackendBinding.hpp"

#import <Foundation/Foundation.h>
#include <SDL3/SDL_metal.h>

namespace aurora::webgpu::utils {
std::shared_ptr<wgpu::ChainedStruct> SetupWindowAndGetSurfaceDescriptorCocoa(SDL_Window* window) {
  SDL_MetalView view = SDL_Metal_CreateView(window);
  std::shared_ptr<wgpu::SurfaceSourceMetalLayer> desc = std::make_shared<wgpu::SurfaceSourceMetalLayer>();
  desc->layer = SDL_Metal_GetLayer(view);
  return std::move(desc);
}
} // namespace aurora::webgpu::utils

#if defined(SDL_PLATFORM_IOS)
#include <cassert>
#include <chrono>
#include <condition_variable>
#include <mutex>
#include <thread>

namespace aurora::webgpu::utils {
namespace {
// Only Dawn's blocking drawable acquisition runs here. No SDL, UIKit, ImGui,
// translated code, frame encoding or presentation is moved off the main thread.
class DrawableAcquirer {
public:
  DrawableAcquirer() : worker_([this] { Run(); }) {}
  ~DrawableAcquirer() {
    { std::lock_guard lock(mutex_); stop_=true; }
    cv_.notify_all();
    worker_.join();
  }
  void Acquire(const wgpu::Surface& surface, wgpu::SurfaceTexture* result,
               std::mutex& surfaceMutex, void (*service)()) {
    std::unique_lock lock(mutex_);
    assert(!pending_);
    surface_=surface; surfaceMutex_=&surfaceMutex; done_=false; pending_=true;
    cv_.notify_all();
    while (!cv_.wait_for(lock, std::chrono::milliseconds(1), [this] { return done_; })) {
      lock.unlock();
      if (service) service();
      lock.lock();
    }
    *result=std::move(result_);
  }
private:
  void Run() {
    for (;;) {
      std::unique_lock lock(mutex_);
      cv_.wait(lock, [this] { return stop_ || pending_; });
      if (stop_) return;
      const auto surface=surface_;
      auto* surfaceMutex=surfaceMutex_;
      lock.unlock();
      wgpu::SurfaceTexture result;
      @autoreleasepool {
        std::lock_guard surfaceLock(*surfaceMutex);
        surface.GetCurrentTexture(&result);
      }
      lock.lock();
      result_=std::move(result); surface_=nullptr; pending_=false; done_=true;
      lock.unlock();
      cv_.notify_all();
    }
  }
  std::mutex mutex_;
  std::condition_variable cv_;
  wgpu::Surface surface_;
  wgpu::SurfaceTexture result_;
  std::mutex* surfaceMutex_=nullptr;
  bool pending_=false, done_=false, stop_=false;
  std::thread worker_;
};
}
void GetCurrentTextureServiced(const wgpu::Surface& surface, wgpu::SurfaceTexture* result,
                              std::mutex& surfaceMutex, void (*service)()) {
  static DrawableAcquirer worker;
  worker.Acquire(surface,result,surfaceMutex,service);
}
} // namespace aurora::webgpu::utils
#endif
