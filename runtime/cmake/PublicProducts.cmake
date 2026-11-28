# Public WiiCompiled product graph.
#
# The translator owns the translated build graph. Mario Kart's profile-neutral
# functions are compiled once into mkw_base_shared; only callers whose direct
# ABI differs between profiles receive small base/RR variants.

set(DATA_INIT_FILE "${MKW_RUNTIME_SOURCE_DIR}/../generated/data_sections_init.cpp")
set(DATA_INIT_BLOB_ASM "${MKW_RUNTIME_SOURCE_DIR}/../generated/data_sections_init_blobs.S")
if(EXISTS "${DATA_INIT_FILE}")
    list(APPEND SOURCES "${DATA_INIT_FILE}")
endif()
# Crash-report symbolization table emitted by generate-data-init. The stub
# (deliberately outside the globbed src/ tree so it is never picked up twice)
# keeps link succeeding when the generated table has not been produced yet.
set(GUEST_SYMBOL_TABLE_FILE "${MKW_RUNTIME_SOURCE_DIR}/../generated/guest_symbol_table.cpp")
if(EXISTS "${GUEST_SYMBOL_TABLE_FILE}")
    list(APPEND SOURCES "${GUEST_SYMBOL_TABLE_FILE}")
else()
    list(APPEND SOURCES "${MKW_RUNTIME_SOURCE_DIR}/cmake/guest_symbol_table_stub.cpp")
endif()
if(EXISTS "${DATA_INIT_BLOB_ASM}")
    # The generated .S names its .incbin payloads by the absolute path of the machine that ran the
    # translator. Rewrite them to this checkout's generated/ directory in a copy under the build tree.
    get_filename_component(MKW_GENERATED_DIR "${MKW_RUNTIME_SOURCE_DIR}/../generated" ABSOLUTE)
    file(READ "${DATA_INIT_BLOB_ASM}" MKW_BLOB_ASM_TEXT)
    string(REPLACE "/home/rhythmwii/build/prep1/translation" "${MKW_GENERATED_DIR}" MKW_BLOB_ASM_TEXT "${MKW_BLOB_ASM_TEXT}")
    if(APPLE)
        # The generated .S is ELF assembly. Convert it to Mach-O: a read-only data section, no
        # GNU-stack note, and the leading underscore Mach-O puts on C symbols (kData_* are read from C++).
        string(REPLACE ".section .rodata,\"a\",@progbits" ".section __TEXT,__const" MKW_BLOB_ASM_TEXT "${MKW_BLOB_ASM_TEXT}")
        string(REPLACE ".section .note.GNU-stack,\"\",@progbits" "" MKW_BLOB_ASM_TEXT "${MKW_BLOB_ASM_TEXT}")
        string(REPLACE ".globl kData_" ".globl _kData_" MKW_BLOB_ASM_TEXT "${MKW_BLOB_ASM_TEXT}")
        string(REGEX REPLACE "\nkData_([A-Za-z0-9_]*):" "\n_kData_\\1:" MKW_BLOB_ASM_TEXT "${MKW_BLOB_ASM_TEXT}")
    endif()
    file(WRITE "${CMAKE_BINARY_DIR}/data_sections_init_blobs.S" "${MKW_BLOB_ASM_TEXT}")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${DATA_INIT_BLOB_ASM}")
    set(DATA_INIT_BLOB_ASM "${CMAKE_BINARY_DIR}/data_sections_init_blobs.S")
    enable_language(ASM)
    set_source_files_properties("${DATA_INIT_BLOB_ASM}" PROPERTIES LANGUAGE ASM SKIP_UNITY_BUILD_INCLUSION ON)
    list(APPEND SOURCES "${DATA_INIT_BLOB_ASM}")
endif()
list(REMOVE_DUPLICATES SOURCES)

if(MKW_PLATFORM_MACOS)
    find_library(MKW_IOKIT_FRAMEWORK IOKit REQUIRED)
    find_library(MKW_COREFOUNDATION_FRAMEWORK CoreFoundation REQUIRED)
elseif(MKW_PLATFORM_IOS)
    find_library(MKW_FOUNDATION_FRAMEWORK Foundation REQUIRED)
    find_library(MKW_METAL_FRAMEWORK Metal REQUIRED)
    find_library(MKW_QUARTZCORE_FRAMEWORK QuartzCore REQUIRED)
    find_library(MKW_UIKIT_FRAMEWORK UIKit REQUIRED)
    find_library(MKW_AUDIOTOOLBOX_FRAMEWORK AudioToolbox REQUIRED)
    find_library(MKW_COREAUDIO_FRAMEWORK CoreAudio REQUIRED)
    find_library(MKW_GAMECONTROLLER_FRAMEWORK GameController REQUIRED)
endif()

function(mkw_apply_common_compile_options target)
    target_compile_options(${target} PRIVATE -O3 -ffast-math -w -pipe)
endfunction()

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    # GCC spelling of clang's -fno-slp-vectorize (Switch build). GCC also refuses to inline the
    # translator's always_inline extern functions in -fPIC code unless interposition is ruled out
    # (clang assumes that by default).
    set(MKW_NO_SLP_VECTORIZE -fno-tree-slp-vectorize -fno-semantic-interposition)
else()
    set(MKW_NO_SLP_VECTORIZE -fno-slp-vectorize)
endif()

function(mkw_apply_translated_compile_options target)
    target_compile_options(${target} PRIVATE
        -O2 ${MKW_TRANSLATED_PPC_FP_OPTIONS} ${MKW_NO_SLP_VECTORIZE} -w -pipe)
endfunction()

function(mkw_configure_object_target target)
    target_include_directories(${target} PRIVATE
        "${MKW_RUNTIME_SOURCE_DIR}/include"
        "${MKW_RUNTIME_SOURCE_DIR}/src"
        # Workspace root, so translator output is spelled "generated/<x>.h"
        # instead of a ../ chain whose depth depends on the includer.
        "${MKW_RUNTIME_SOURCE_DIR}/.."
        "${MKW_RUNTIME_SOURCE_DIR}/../aurora-main/include")
    target_compile_definitions(${target} PRIVATE
        TARGET_PC)
    set_target_properties(${target} PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
endfunction()

# Translated shard TUs are the memory-hungry compiles; everything else in the build is
# comparatively small. A dedicated Ninja job pool caps how many of them run at once so the
# global parallelism can use every core for the cheap TUs without the memory ceiling being a
# guess. The pool depth is per-machine (derived from installed RAM by LocalBuild.ps1) and is
# deliberately not part of the canonical flag set: it changes scheduling, never output bytes.
if(MKW_TRANSLATED_COMPILE_JOBS GREATER 0)
    set_property(GLOBAL APPEND PROPERTY JOB_POOLS "mkw_translated=${MKW_TRANSLATED_COMPILE_JOBS}")
endif()

function(mkw_bound_translated_compiles target)
    if(MKW_TRANSLATED_COMPILE_JOBS GREATER 0)
        set_property(TARGET ${target} PROPERTY JOB_POOL_COMPILE mkw_translated)
    endif()
endfunction()

function(mkw_configure_translated_target target)
    mkw_configure_object_target(${target})
    mkw_apply_translated_compile_options(${target})
    mkw_bound_translated_compiles(${target})
endfunction()

add_library(mkw_runtime_common OBJECT ${SOURCES})
mkw_configure_object_target(mkw_runtime_common)
# Native ports of guest code that are validated byte for byte against the translation get the
# translation's floating-point rules (fast-math turned a division into a reciprocal multiply), and
# stay out of the unity sources so the options apply to them alone.
set_source_files_properties("${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/cell_anim_native.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/lyt_calc_mtx.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/lyt_draw_quad.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/snd_voice_native.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/gx_native.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/lyt_setup_gx.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/lyt_draw_native.cpp"
                            "${CMAKE_CURRENT_SOURCE_DIR}/src/platform/horizon/lyt_text_native.cpp"
    PROPERTIES COMPILE_OPTIONS "${MKW_TRANSLATED_PPC_FP_OPTIONS}" SKIP_UNITY_BUILD_INCLUSION ON
               SKIP_PRECOMPILE_HEADERS ON)
target_compile_features(mkw_runtime_common PRIVATE cxx_std_20)
target_compile_definitions(mkw_runtime_common PRIVATE
    _DISABLE_STRING_ANNOTATION _DISABLE_VECTOR_ANNOTATION)
if(NOT MKW_PLATFORM_IOS AND NOT MKW_PLATFORM_ANDROID)   # (Android: SDL_main.h turns main into SDL_main for the Java activity)
    target_compile_definitions(mkw_runtime_common PRIVATE SDL_MAIN_HANDLED)
endif()
target_link_libraries(mkw_runtime_common PRIVATE
    aurora::gx aurora::pad aurora::si aurora::vi aurora::mtx)
target_link_libraries(mkw_runtime_common PRIVATE mkw_platform mkw::pugixml mkw::toml11 mkw::cryptopp)
if(MKW_PLATFORM_WINDOWS)
    target_link_libraries(mkw_runtime_common PRIVATE shell32 windowsapp)
elseif(MKW_PLATFORM_LINUX)
    # ${CMAKE_DL_LIBS} for music_attenuation.cpp's dlopen of libdbus-1 (MPRIS
    # media monitoring). Empty string on glibc >= 2.34 where dl* is in libc.
    target_link_libraries(mkw_runtime_common PRIVATE mkw::libco ${CMAKE_DL_LIBS})
elseif(MKW_PLATFORM_HORIZON)
    target_link_libraries(mkw_runtime_common PRIVATE mkw::libco)
endif()
if(MKW_CPPWINRT_INCLUDE_DIR)
    if(NOT EXISTS "${MKW_CPPWINRT_INCLUDE_DIR}/winrt/base.h")
        message(FATAL_ERROR
            "MKW_CPPWINRT_INCLUDE_DIR does not contain winrt/base.h: ${MKW_CPPWINRT_INCLUDE_DIR}")
    endif()
    target_include_directories(mkw_runtime_common PRIVATE "${MKW_CPPWINRT_INCLUDE_DIR}")
endif()

# Keep runtime unity units small and semantically related. The old generated-TU
# batch size put all 57 native runtime sources into one memory-heavy compiler job.
foreach(source IN LISTS SOURCES)
    get_filename_component(source_name "${source}" NAME_WE)
    string(REPLACE "\\" "/" source_normalized "${source}")
    if(source_normalized MATCHES "/hle/gx/")
        set(runtime_group "gx_bridge")
    elseif(source_name MATCHES "network|socket|dns|dwc|ios")
        set(runtime_group "network_ios")
    elseif(source_name MATCHES "os_|system|memory|fiber|scheduler")
        set(runtime_group "guest_system")
    elseif(source_name MATCHES "debug|trace|prof")
        set(runtime_group "diagnostics")
    else()
        string(SHA256 source_hash "${source_name}")
        string(SUBSTRING "${source_hash}" 0 4 source_hash_prefix)
        math(EXPR runtime_bucket "0x${source_hash_prefix} % 8")
        set(runtime_group "runtime_${runtime_bucket}")
    endif()
    set_source_files_properties("${source}" PROPERTIES UNITY_GROUP "${runtime_group}")
endforeach()
# These translation units implement guest-visible floating-point bit
# semantics.  Keep them out of the fast-math runtime unity groups and apply
# the same contraction/rounding policy as translated PPC shards.
set(MKW_PPC_SEMANTIC_RUNTIME_SOURCES
    "${MKW_RUNTIME_SOURCE_DIR}/src/ppc_helpers.cpp"
    "${MKW_RUNTIME_SOURCE_DIR}/src/fpu_helpers.cpp")
set_source_files_properties(${MKW_PPC_SEMANTIC_RUNTIME_SOURCES} PROPERTIES
    SKIP_UNITY_BUILD_INCLUSION ON
    SKIP_PRECOMPILE_HEADERS ON
    COMPILE_OPTIONS "${MKW_TRANSLATED_PPC_FP_OPTIONS}")
set_target_properties(mkw_runtime_common PROPERTIES UNITY_BUILD ON UNITY_BUILD_MODE GROUP)
target_precompile_headers(mkw_runtime_common PRIVATE "${MKW_RUNTIME_SOURCE_DIR}/include/mkw_pch.h")
mkw_apply_common_compile_options(mkw_runtime_common)

# Host ISA guard. Windows and Linux x86_64 product targets use x86-64-v3, so
# this object deliberately keeps the plain baseline ISA and checks the CPU
# before any AVX2/FMA code can execute. AArch64 has no equivalent optional ISA
# floor to probe: NEON/FMA are architectural requirements.
if(CMAKE_SYSTEM_PROCESSOR MATCHES "^(AMD64|amd64|x86_64|X86_64)$")
    add_library(mkw_cpu_baseline OBJECT "${MKW_CPU_BASELINE_SOURCE}")
    target_compile_features(mkw_cpu_baseline PRIVATE cxx_std_17)
    set_target_properties(mkw_cpu_baseline PROPERTIES UNITY_BUILD OFF)
    target_compile_options(mkw_cpu_baseline PRIVATE -w)
endif()

if(NOT MKW_BASE_COMMON_SHARDS)
    message(FATAL_ERROR "Translator build graph contains no shared base shards")
endif()

add_library(mkw_base_shared STATIC ${MKW_BASE_COMMON_SHARDS})
mkw_configure_translated_target(mkw_base_shared)
target_precompile_headers(mkw_base_shared PRIVATE "${MKW_RUNTIME_SOURCE_DIR}/include/mkw_pch.h")

if(MKW_BASE_PORTABLE_SENSITIVE_SHARDS)
    add_library(mkw_base_sensitive OBJECT ${MKW_BASE_PORTABLE_SENSITIVE_SHARDS})
    mkw_configure_translated_target(mkw_base_sensitive)
    target_precompile_headers(mkw_base_sensitive REUSE_FROM mkw_base_shared)
endif()

if(MKW_HAVE_RETRO_REWIND)
    if(MKW_RETRO_PORTABLE_SENSITIVE_SHARDS)
        add_library(mkw_retro_sensitive OBJECT ${MKW_RETRO_PORTABLE_SENSITIVE_SHARDS})
        mkw_configure_translated_target(mkw_retro_sensitive)
        target_precompile_headers(mkw_retro_sensitive REUSE_FROM mkw_base_shared)
    endif()

    set(MKW_RETRO_TRANSLATED_SOURCES ${MKW_RETRO_MOD_SHARDS} ${MKW_RETRO_EXTRA_SOURCES})
    set(MKW_RETRO_BLOB_OBJECTS)
    foreach(source IN LISTS MKW_RETRO_EXTRA_SOURCES)
        if(source MATCHES "\\.S$")
            enable_language(ASM)
            set_source_files_properties("${source}" PROPERTIES LANGUAGE ASM SKIP_PRECOMPILE_HEADERS ON)
        endif()
    endforeach()
    add_library(mkw_retro_rewind_functions OBJECT ${MKW_RETRO_TRANSLATED_SOURCES})
    mkw_configure_translated_target(mkw_retro_rewind_functions)
    target_precompile_headers(mkw_retro_rewind_functions REUSE_FROM mkw_base_shared)
endif()

function(mkw_configure_product target)
    if(MKW_PLATFORM_IOS)
        # 기본 아이콘 카탈로그(리듬 세상 Wii). 다른 카탈로그를 쓰려면 -DMKW_IOS_ASSET_CATALOG=경로 지정
        set(MKW_IOS_ASSET_CATALOG "${MKW_RUNTIME_SOURCE_DIR}/platform/ios/Assets.xcassets" CACHE PATH "iOS asset catalog")
        if(MKW_IOS_ASSET_CATALOG AND CMAKE_GENERATOR STREQUAL "Xcode")
            if(NOT EXISTS "${MKW_IOS_ASSET_CATALOG}/AppIcon.appiconset/Contents.json")
                message(FATAL_ERROR "iOS asset catalog must contain AppIcon.appiconset")
            endif()
            target_sources(${target} PRIVATE "${MKW_IOS_ASSET_CATALOG}")
            get_filename_component(fever_branding_dir "${MKW_IOS_ASSET_CATALOG}" DIRECTORY)
            # FeverTitle.png는 더 이상 시작 화면에서 쓰지 않으므로 있을 때만 포함
            if(EXISTS "${fever_branding_dir}/FeverTitle.png")
                target_sources(${target} PRIVATE "${fever_branding_dir}/FeverTitle.png")
                set_source_files_properties("${fever_branding_dir}/FeverTitle.png" PROPERTIES MACOSX_PACKAGE_LOCATION Resources)
            endif()
            set_source_files_properties("${MKW_IOS_ASSET_CATALOG}" PROPERTIES
                MACOSX_PACKAGE_LOCATION Resources)
            set_target_properties(${target} PROPERTIES
                XCODE_ATTRIBUTE_ASSETCATALOG_COMPILER_APPICON_NAME "AppIcon")
        endif()
        target_sources(${target} PRIVATE
            "${MKW_RUNTIME_SOURCE_DIR}/src/platform/ios/audio_session.mm"
            "${MKW_RUNTIME_SOURCE_DIR}/src/platform/ios/fever_import_ui.mm")
        set_source_files_properties("${MKW_RUNTIME_SOURCE_DIR}/src/platform/ios/fever_import_ui.mm"
            PROPERTIES COMPILE_FLAGS "-fobjc-arc" SKIP_PRECOMPILE_HEADERS ON)
        target_link_libraries(${target} PRIVATE "-framework UniformTypeIdentifiers")
        set(MKW_IOS_DISC_READER_LIBRARY "" CACHE FILEPATH "Coreless iOS ROM reader archive (optional: without it the app runs only from rhythmwii.pak)")
        if(EXISTS "${MKW_IOS_DISC_READER_LIBRARY}")
            target_link_libraries(${target} PRIVATE "${MKW_IOS_DISC_READER_LIBRARY}")
        else()
            # pak-only build: Store::ImportDisc is defined by the disc reader library, so give the
            # linker a stub that reports "unavailable" (rhythmwii.pak in Documents is used instead).
            target_sources(${target} PRIVATE "${MKW_RUNTIME_SOURCE_DIR}/src/platform/ios/disc_import_unavailable.mm")
        endif()
        target_link_libraries(${target} PRIVATE "-framework Security" "-framework IOKit" "-liconv" "-lbz2" "-lz")
        foreach(resource PrivacyInfo.xcprivacy Fever-Licenses.txt FeverLaunchBackground.png
                         AppIcon60x60@2x.png AppIcon60x60@3x.png AppIcon76x76~ipad.png
                         AppIcon76x76@2x~ipad.png AppIcon83.5x83.5@2x~ipad.png)
            target_sources(${target} PRIVATE "${MKW_RUNTIME_SOURCE_DIR}/platform/ios/${resource}")
            set_source_files_properties("${MKW_RUNTIME_SOURCE_DIR}/platform/ios/${resource}" PROPERTIES MACOSX_PACKAGE_LOCATION Resources)
        endforeach()
        set_target_properties(${target} PROPERTIES
            MACOSX_BUNDLE TRUE
            MACOSX_BUNDLE_BUNDLE_NAME "리듬 세상 WII"
            MACOSX_BUNDLE_GUI_IDENTIFIER "${MKW_IOS_BUNDLE_IDENTIFIER}"
            MACOSX_BUNDLE_INFO_PLIST "${MKW_RUNTIME_SOURCE_DIR}/platform/ios/Info.plist.in"
            XCODE_GENERATE_SCHEME TRUE
            XCODE_ATTRIBUTE_PRODUCT_BUNDLE_IDENTIFIER "${MKW_IOS_BUNDLE_IDENTIFIER}"
            XCODE_ATTRIBUTE_SUPPORTED_PLATFORMS "iphoneos"
            XCODE_ATTRIBUTE_TARGETED_DEVICE_FAMILY "1,2"
            XCODE_ATTRIBUTE_ENABLE_BITCODE "NO")
        if(MKW_IOS_ENABLE_SIGNING)
            set_target_properties(${target} PROPERTIES
                XCODE_ATTRIBUTE_CODE_SIGNING_ALLOWED "YES"
                XCODE_ATTRIBUTE_CODE_SIGN_STYLE "Automatic")
            if(MKW_IOS_DEVELOPMENT_TEAM)
                set_target_properties(${target} PROPERTIES
                    XCODE_ATTRIBUTE_DEVELOPMENT_TEAM "${MKW_IOS_DEVELOPMENT_TEAM}")
            endif()
        else()
            set_target_properties(${target} PROPERTIES
                XCODE_ATTRIBUTE_CODE_SIGNING_ALLOWED "NO")
        endif()
    endif()
    target_sources(${target} PRIVATE $<TARGET_OBJECTS:mkw_runtime_common>)
    # Startup CPU check. Must stay a separate object library so it keeps the
    # plain baseline ISA while everything around it is built for x86-64-v3.
    if(CMAKE_SYSTEM_PROCESSOR MATCHES "^(AMD64|amd64|x86_64|X86_64)$")
        target_sources(${target} PRIVATE $<TARGET_OBJECTS:mkw_cpu_baseline>)
    endif()
    target_include_directories(${target} PRIVATE
        "${MKW_RUNTIME_SOURCE_DIR}/include"
        "${MKW_RUNTIME_SOURCE_DIR}/src"
        # Workspace root, so translator output is spelled "generated/<x>.h"
        # instead of a ../ chain whose depth depends on the includer.
        "${MKW_RUNTIME_SOURCE_DIR}/.."
        "${MKW_RUNTIME_SOURCE_DIR}/../aurora-main/include")
    target_compile_definitions(${target} PRIVATE
        _DISABLE_STRING_ANNOTATION _DISABLE_VECTOR_ANNOTATION TARGET_PC)
    if(NOT MKW_PLATFORM_IOS AND NOT MKW_PLATFORM_ANDROID)
        target_compile_definitions(${target} PRIVATE SDL_MAIN_HANDLED)
    endif()
    target_compile_features(${target} PRIVATE cxx_std_20)
    mkw_apply_common_compile_options(${target})
    # The dispatch-table and registration shards compile inside the product target itself and
    # include the same fat translated headers; bound them by the same pool.
    mkw_bound_translated_compiles(${target})
    target_link_libraries(${target} PRIVATE
        mkw_platform mkw_base_shared mkw::pugixml mkw::toml11 mkw::cryptopp)

    target_link_libraries(${target} PRIVATE
        aurora::gx aurora::pad aurora::si aurora::vi aurora::mtx)
    if(MKW_PLATFORM_MACOS)
        target_link_libraries(${target} PRIVATE
            "${MKW_IOKIT_FRAMEWORK}" "${MKW_COREFOUNDATION_FRAMEWORK}")
    elseif(MKW_PLATFORM_IOS)
        target_link_libraries(${target} PRIVATE
            "${MKW_FOUNDATION_FRAMEWORK}" "${MKW_METAL_FRAMEWORK}"
            "${MKW_QUARTZCORE_FRAMEWORK}" "${MKW_UIKIT_FRAMEWORK}"
            "${MKW_AUDIOTOOLBOX_FRAMEWORK}" "${MKW_COREAUDIO_FRAMEWORK}"
            "${MKW_GAMECONTROLLER_FRAMEWORK}")
    endif()
    if(EXISTS "${MKW_AURORA_DIR}/cmake/AuroraCopyRuntimeDLLs.cmake")
        include("${MKW_AURORA_DIR}/cmake/AuroraCopyRuntimeDLLs.cmake")
        aurora_copy_runtime_dlls(${target})
    endif()
    if(TARGET sqlite3)
        get_target_property(MKW_SQLITE_TARGET_TYPE sqlite3 TYPE)
    endif()
    if(TARGET sqlite3 AND
       (MKW_SQLITE_TARGET_TYPE STREQUAL "SHARED_LIBRARY" OR
        MKW_SQLITE_TARGET_TYPE STREQUAL "MODULE_LIBRARY"))
        add_custom_command(TARGET ${target} POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
            $<TARGET_FILE:sqlite3> $<TARGET_FILE_DIR:${target}>)
    endif()

    if(MKW_PLATFORM_WINDOWS)
        target_link_libraries(${target} PRIVATE
            dbghelp user32 winmm ws2_32 iphlpapi secur32 crypt32 windowsapp)

        set_target_properties(${target} PROPERTIES WIN32_EXECUTABLE TRUE)
    elseif(MKW_PLATFORM_LINUX)
        # mkw_runtime_common is an OBJECT library: WiiCompiled/RetroRewind only pull in its .o
        # files via $<TARGET_OBJECTS:>, which does not propagate mkw_runtime_common's own
        # target_link_libraries (object libraries don't carry usage requirements to a consumer
        # that isn't itself linked against as a target). fiber_manager.cpp's co_* calls live in
        # those objects, so the actual executable link needs mkw::libco directly, same as it
        # needs it independently of that first `if(WIN32)` branch above. ${CMAKE_DL_LIBS} is
        # here for the same reason: music_attenuation.cpp's dlopen(libdbus-1) lives in those
        # objects (empty string on glibc >= 2.34, where dl* is in libc).
        target_link_libraries(${target} PRIVATE mkw::libco ${CMAKE_DL_LIBS})
    elseif(MKW_PLATFORM_HORIZON)
        # Same reason as Linux: the guest fibers in mkw_runtime_common's objects use libco.
        target_link_libraries(${target} PRIVATE mkw::libco nx)
    endif()
    if(MKW_PLATFORM_WINDOWS)
        foreach(runtime_dll libc++.dll libunwind.dll)
            execute_process(
                COMMAND "${CMAKE_CXX_COMPILER}" "--print-file-name=${runtime_dll}"
                OUTPUT_VARIABLE runtime_dll_path
                OUTPUT_STRIP_TRAILING_WHITESPACE)
            if(NOT EXISTS "${runtime_dll_path}")
                get_filename_component(mkw_compiler_bin "${CMAKE_CXX_COMPILER}" DIRECTORY)
                set(runtime_dll_path "${mkw_compiler_bin}/${runtime_dll}")
            endif()
            if(NOT EXISTS "${runtime_dll_path}")
                message(FATAL_ERROR "llvm-mingw runtime DLL not found: ${runtime_dll}")
            endif()
            add_custom_command(TARGET ${target} POST_BUILD
                COMMAND ${CMAKE_COMMAND} -E copy_if_different
                    "${runtime_dll_path}" $<TARGET_FILE_DIR:${target}>)
        endforeach()
    endif()

    set(MKW_WII_BOOTSTRAP_SOURCE_DIR "${MKW_RUNTIME_SOURCE_DIR}/assets/wii")
    if(NOT EXISTS "${MKW_WII_BOOTSTRAP_SOURCE_DIR}/shared2/wc24")
        message(FATAL_ERROR "Missing Wii first-run bootstrap payload: ${MKW_WII_BOOTSTRAP_SOURCE_DIR}")
    endif()
    if(MKW_PLATFORM_IOS)
        set(MKW_PRODUCT_RESOURCE_DIR "$<TARGET_BUNDLE_DIR:${target}>")
    else()
        set(MKW_PRODUCT_RESOURCE_DIR "$<TARGET_FILE_DIR:${target}>")
    endif()
    add_custom_command(TARGET ${target} POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${MKW_WII_BOOTSTRAP_SOURCE_DIR}" "${MKW_PRODUCT_RESOURCE_DIR}/wii_bootstrap")

    if(MKW_PLATFORM_IOS AND MKW_IOS_GAME_ASSETS_DIR)
        message(FATAL_ERROR "Fever importer builds must not embed game assets; leave MKW_IOS_GAME_ASSETS_DIR empty")
    endif()

    set(MKW_DSP_COEFFICIENT_ROM "${MKW_RUNTIME_SOURCE_DIR}/assets/dsp/dsp_coef.bin")
    if(NOT EXISTS "${MKW_DSP_COEFFICIENT_ROM}")
        message(FATAL_ERROR "Missing Wii DSP coefficient ROM: ${MKW_DSP_COEFFICIENT_ROM}")
    endif()
    file(SHA256 "${MKW_DSP_COEFFICIENT_ROM}" MKW_DSP_COEFFICIENT_ROM_SHA256)
    if(NOT MKW_DSP_COEFFICIENT_ROM_SHA256 STREQUAL
       "d7741279c2e8ec5c5fb318f8fbdd6de6bf583520d288e836a5383233a4238179")
        message(FATAL_ERROR "Wii DSP coefficient ROM hash mismatch: ${MKW_DSP_COEFFICIENT_ROM_SHA256}")
    endif()
    add_custom_command(TARGET ${target} POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${MKW_DSP_COEFFICIENT_ROM}" "${MKW_PRODUCT_RESOURCE_DIR}/dsp_coef.bin")

    # Aurora imports this portable recipe database into each user's writable
    # pipeline cache. Keep the upstream filename so its default resourcesPath
    # lookup works without application-specific configuration.
    set(MKW_INITIAL_PIPELINE_CACHE
        "${MKW_RUNTIME_SOURCE_DIR}/assets/pipeline/initial_pipeline_cache.db")
    if(NOT EXISTS "${MKW_INITIAL_PIPELINE_CACHE}")
        message(FATAL_ERROR "Missing transferable Aurora pipeline cache: ${MKW_INITIAL_PIPELINE_CACHE}")
    endif()
    add_custom_command(TARGET ${target} POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${MKW_INITIAL_PIPELINE_CACHE}"
        "${MKW_PRODUCT_RESOURCE_DIR}/initial_pipeline_cache.db")
endfunction()

if(MKW_PLATFORM_ANDROID)
    # Android: the game is libmain.so, loaded by SDL3's Java activity (SDL_main.h turns main into SDL_main)
    add_library(WiiCompiled SHARED "${MKW_BASE_PRODUCT_SOURCE}" ${MKW_BASE_REGISTRATION_SOURCES})
    set_target_properties(WiiCompiled PROPERTIES OUTPUT_NAME main)
else()
    add_executable(WiiCompiled "${MKW_BASE_PRODUCT_SOURCE}" ${MKW_BASE_REGISTRATION_SOURCES})
endif()
mkw_configure_product(WiiCompiled)
if(MKW_PLATFORM_ANDROID)
    # android_audio_out.cpp: AAudio output with a data callback
    target_link_libraries(WiiCompiled PRIVATE aaudio)
endif()
target_precompile_headers(WiiCompiled PRIVATE
    "${MKW_RUNTIME_SOURCE_DIR}/include/mkw_pch.h")
if(TARGET mkw_base_sensitive)
    target_sources(WiiCompiled PRIVATE $<TARGET_OBJECTS:mkw_base_sensitive>)
endif()
if(MKW_PLATFORM_HORIZON)
    # 홈브루 메뉴에서 바로 실행하는 .nro (NSP 패킹은 M3).
    set(MKW_HORIZON_APP_TITLE "Rhythm World Wii" CACHE STRING "Switch application title")
    set(MKW_HORIZON_APP_AUTHOR "Joy" CACHE STRING "Switch application author")
    set(MKW_HORIZON_APP_VERSION "0.1.0" CACHE STRING "Switch application version")
    nx_generate_nacp(WiiCompiled.nacp
        NAME "${MKW_HORIZON_APP_TITLE}" AUTHOR "${MKW_HORIZON_APP_AUTHOR}" VERSION "${MKW_HORIZON_APP_VERSION}")
    nx_create_nro(WiiCompiled NACP WiiCompiled.nacp)
endif()
if(MKW_PLATFORM_HORIZON OR MKW_PLATFORM_LINUX)
    # Native ports of SOMK01 code (src/platform/horizon), also in the Linux build so they can be tested
    # without the console (RHF_NATIVE_PORTS there; __SWITCH__ on the Switch).
    if(MKW_PLATFORM_LINUX)
        target_compile_definitions(mkw_runtime_common PRIVATE RHF_NATIVE_PORTS=1)
    endif()
    # axfx_reverb_hi.cpp: SOMK01's AXFXReverbHiExpCallback goes to a native implementation (the
    # translation stays as its fallback and reference).
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_800FA080)
    # arc_lookup.cpp: ARCConvertPathToEntrynum natively for calls from other shards.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_80125230)
    # lyt_resource_cache.cpp: nw4r::lyt::MultiArcResourceAccessor::GetResource with a memo of its answers.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801A6A10)
    # szs_expand.cpp: CFileManager::expandTaskFunc with the Yaz0 decoding done natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801D4688)
    # lyt_find_native.cpp: nw4r::lyt::Pane::FindPaneByName / FindMaterialByName natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_8019BB30 -Wl,--wrap=func_8019BBE0)
    # lyt_calc_mtx.cpp: nw4r::lyt::Pane::CalculateMtx natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_8019BCA0)
    # lyt_draw_quad.cpp: nw4r::lyt::detail::DrawQuad (both variants) natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801A7020 -Wl,--wrap=func_801A7580)
    # cell_anim_native.cpp: CCellAnim::makeMtx / CCellAnim::draw natively, the texture setup they call
    # (wrapped for the validation tap) and the manager's draw loops (scope of the texture-load cache).
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801DC434 -Wl,--wrap=func_801DC8A4
                        -Wl,--wrap=func_801DB2A8 -Wl,--wrap=func_801DAE68 -Wl,--wrap=func_801DAFF8)
    # snd_voice_native.cpp: Voice::Calc with its volume and mix updates natively, through its caller
    # VoiceManager::UpdateAllVoices (Calc shares that caller's shard).
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801C54C0 -Wl,--wrap=func_801AEF50
                        -Wl,--wrap=func_801C5570)
    # gx_native.cpp: SOMK01's GX state setters (TEV, channels, texgens, matrices, blend) natively for the
    # calls from other shards (layout, sprites, text, game code).
    target_link_options(WiiCompiled PRIVATE
                        -Wl,--wrap=func_800FDE40 -Wl,--wrap=func_800FE090 -Wl,--wrap=func_800FFFD0 -Wl,--wrap=func_801000B0 -Wl,--wrap=func_801000E0
                        -Wl,--wrap=func_80101390 -Wl,--wrap=func_80101400 -Wl,--wrap=func_80101540 -Wl,--wrap=func_80101640 -Wl,--wrap=func_80101710
                        -Wl,--wrap=func_80101730 -Wl,--wrap=func_801017F0 -Wl,--wrap=func_80101890 -Wl,--wrap=func_801018D0 -Wl,--wrap=func_80101910
                        -Wl,--wrap=func_80101970 -Wl,--wrap=func_801019D0 -Wl,--wrap=func_80101A30 -Wl,--wrap=func_80101AA0 -Wl,--wrap=func_80101B00
                        -Wl,--wrap=func_80101B50 -Wl,--wrap=func_80101BA0 -Wl,--wrap=func_80101BE0 -Wl,--wrap=func_80101C60 -Wl,--wrap=func_80101D30
                        -Wl,--wrap=func_80101E90 -Wl,--wrap=func_80102200 -Wl,--wrap=func_80102250 -Wl,--wrap=func_80102280 -Wl,--wrap=func_801022B0
                        -Wl,--wrap=func_801022F0 -Wl,--wrap=func_80102800 -Wl,--wrap=func_801028B0 -Wl,--wrap=func_801028D0)
    # lyt_setup_gx.cpp: nw4r::lyt::Material::SetupGX natively, on gx_native.cpp's GX setters.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801A3BB0)
    # lyt_draw_native.cpp: nw4r::lyt::Pane::Draw's walk, Picture::DrawSelf and Pane::LoadMtx natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_8019BFA0)
    # lyt_text_native.cpp: nw4r::ut::CharWriter::Print (with PrintGlyph) natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801CD5F0)
    # lyt_animate_native.cpp: nw4r::lyt::Pane::Animate's walk (AnimateSelf, Material::Animate) natively.
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_8019C040)
    # lyt_timing.cpp: CLayoutManager's draw, timed on the PC (RHF_LYT_TIMING).
    target_link_options(WiiCompiled PRIVATE -Wl,--wrap=func_801D6BB0)
endif()

if(MKW_HAVE_RETRO_REWIND)
    add_executable(RetroRewind "${MKW_RETRO_REWIND_PRODUCT_SOURCE}" ${MKW_RETRO_REGISTRATION_SOURCES})
    mkw_configure_product(RetroRewind)
    target_precompile_headers(RetroRewind REUSE_FROM WiiCompiled)
    if(TARGET mkw_retro_sensitive)
        target_sources(RetroRewind PRIVATE $<TARGET_OBJECTS:mkw_retro_sensitive>)
    endif()
    target_sources(RetroRewind PRIVATE $<TARGET_OBJECTS:mkw_retro_rewind_functions>)
    if(MKW_RETRO_BLOB_OBJECTS)
        target_sources(RetroRewind PRIVATE ${MKW_RETRO_BLOB_OBJECTS})
    endif()
    add_custom_target(mkw_release DEPENDS WiiCompiled RetroRewind)
else()
    add_custom_target(mkw_release DEPENDS WiiCompiled)
    message(STATUS "RetroRewind target disabled (run translate-mod and emit-build-shards)")
endif()

# Windows and Linux x86_64 share the x86-64-v3 floor that the CPU baseline
# object above checks. AArch64 builds are compiled locally for the host that
# will run them, so both Linux and Apple Silicon use the compiler's native CPU
# tuning rather than leaving target-specific performance on the table.
if(MKW_PLATFORM_HORIZON)
    # Cross build: devkitPro's platform flags already target the Switch CPU (Cortex-A57).
    set(MKW_BASELINE_ARCH_FLAG "")
elseif(CMAKE_SYSTEM_PROCESSOR MATCHES "^(AMD64|amd64|x86_64|X86_64)$")
    set(MKW_BASELINE_ARCH_FLAG -march=x86-64-v3)
elseif(CMAKE_SYSTEM_PROCESSOR MATCHES "^(aarch64|arm64|ARM64)$")
    if(MKW_PLATFORM_IOS)
        set(MKW_BASELINE_ARCH_FLAG "")
    elseif(MKW_PLATFORM_ANDROID)
        # Cross build for the phone / handheld: every core of the RP6 (Cortex-A510/A715/A710/X3) has ARMv8.2 + fp16 + dot product
        set(MKW_BASELINE_ARCH_FLAG -march=armv8.2-a+fp16+dotprod)
    else()
        set(MKW_BASELINE_ARCH_FLAG -mcpu=native)
    endif()
else()
    set(MKW_BASELINE_ARCH_FLAG "")
endif()

set(MKW_ALL_BUILD_TARGETS
    mkw_runtime_common mkw_base_shared mkw_base_sensitive mkw_retro_sensitive
    mkw_retro_rewind_functions WiiCompiled RetroRewind)
foreach(target IN LISTS MKW_ALL_BUILD_TARGETS)
    if(TARGET ${target} AND MKW_BASELINE_ARCH_FLAG)
        target_compile_options(${target} PRIVATE ${MKW_BASELINE_ARCH_FLAG})
    endif()
endforeach()
