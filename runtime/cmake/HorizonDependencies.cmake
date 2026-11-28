# 스위치(Horizon) 빌드의 외부 라이브러리 연결. runtime/CMakeLists.txt 가 aurora-main 을 추가하기 전에 불러온다.
#
# - Dawn: tools/configure_dawn_nx.sh 로 빌드한 OpenGL ES 전용 정적 라이브러리(설치 경로 MKW_HORIZON_DAWN_PREFIX)
# - SDL3: deps/sdl3 의 스위치 이식판(설치 경로 MKW_HORIZON_SDL3_PREFIX)
# - abseil: Dawn 단일 라이브러리 안에 이미 들어 있으므로 헤더만 쓰는 대상(absl::*)으로 연결한다.
#   따로 빌드하면 같은 기호가 두 번 링크된다.
# - fmt·imgui·sqlite3·tracy·xxhash·zstd: 리눅스 빌드가 받아 둔 같은 판의 소스를 그대로 쓴다.

set(MKW_HORIZON_DAWN_PREFIX "/home/rhythmwii/build/dawn-nx-install" CACHE PATH "Installed Dawn (Switch)")
set(MKW_HORIZON_SDL3_PREFIX "/home/rhythmwii/build/sdl3-nx-install" CACHE PATH "Installed SDL3 (Switch)")
set(MKW_HORIZON_DAWN_SOURCE "/home/rhythmwii/deps/dawn" CACHE PATH "Dawn source tree (for abseil headers)")
set(MKW_HORIZON_MESA_LIB_DIR "/home/rhythmwii/build/mesa-nx-dest/opt/devkitpro/portlibs/switch/lib" CACHE PATH
    "Custom switch-mesa with the on-disk shader cache (deps/mesa-src)")
set(MKW_HORIZON_FETCH_SOURCES "/home/rhythmwii/build/linux-x64/_deps" CACHE PATH
    "Already downloaded FetchContent sources to reuse")

set(AURORA_DAWN_PROVIDER "system" CACHE STRING "" FORCE)
set(AURORA_DAWN_LINKAGE "static" CACHE STRING "" FORCE)
set(AURORA_SDL3_PROVIDER "system" CACHE STRING "" FORCE)
set(AURORA_SDL3_LINKAGE "static" CACHE STRING "" FORCE)
set(AURORA_ENABLE_DVD OFF CACHE BOOL "" FORCE)

set(Dawn_DIR "${MKW_HORIZON_DAWN_PREFIX}/lib/cmake/Dawn" CACHE PATH "" FORCE)
set(SDL3_DIR "${MKW_HORIZON_SDL3_PREFIX}/lib/cmake/SDL3" CACHE PATH "" FORCE)

# Dawn 의 내보낸 대상이 Threads::Threads 를 요구한다. libnx 는 pthread 를 libc 에 넣어 두었다.
if(NOT TARGET Threads::Threads)
    find_package(Threads QUIET)
    if(NOT TARGET Threads::Threads)
        add_library(Threads::Threads INTERFACE IMPORTED GLOBAL)
    endif()
endif()

set(CMAKE_FIND_PACKAGE_TARGETS_GLOBAL_SAVED ${CMAKE_FIND_PACKAGE_TARGETS_GLOBAL})
set(CMAKE_FIND_PACKAGE_TARGETS_GLOBAL ON)
find_package(Dawn REQUIRED CONFIG PATHS "${Dawn_DIR}" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH)
find_package(SDL3 REQUIRED CONFIG PATHS "${SDL3_DIR}" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH)
set(CMAKE_FIND_PACKAGE_TARGETS_GLOBAL ${CMAKE_FIND_PACKAGE_TARGETS_GLOBAL_SAVED})

# Dawn 의 내보낸 링크 목록에는 dlopen 용 libdl 이 들어 있다. Horizon 에는 libdl 이 없고, Dawn 의
# DynamicLib 은 Horizon 에서 dlopen 을 쓰지 않도록 고쳐 두었으므로 뺀다.
get_target_property(_dawn_link dawn::webgpu_dawn INTERFACE_LINK_LIBRARIES)
string(REPLACE "$<LINK_ONLY:dl>" "" _dawn_link "${_dawn_link}")
set_target_properties(dawn::webgpu_dawn PROPERTIES INTERFACE_LINK_LIBRARIES "${_dawn_link}")
# Dawn 의 GL 백엔드는 mesa 의 EGL·GLES 와 nouveau 를 정적으로 쓴다. mesa 는 셰이더 디스크 캐시를 넣은
# 자체 빌드(MKW_HORIZON_MESA_LIB_DIR)가 있으면 그것을, 없으면 portlibs 의 기본판을 쓴다.
if(EXISTS "${MKW_HORIZON_MESA_LIB_DIR}/libEGL.a")
    set(_mesa_libs "${MKW_HORIZON_MESA_LIB_DIR}/libEGL.a" "${MKW_HORIZON_MESA_LIB_DIR}/libGLESv2.a"
        "${MKW_HORIZON_MESA_LIB_DIR}/libglapi.a")
    message(STATUS "Horizon: custom mesa from ${MKW_HORIZON_MESA_LIB_DIR}")
else()
    set(_mesa_libs EGL GLESv2 glapi)
endif()
set_property(TARGET dawn::webgpu_dawn APPEND PROPERTY INTERFACE_LINK_LIBRARIES ${_mesa_libs} drm_nouveau)

foreach(_absl_target btree flat_hash_map flat_hash_set)
    if(NOT TARGET absl::${_absl_target})
        add_library(absl::${_absl_target} INTERFACE IMPORTED GLOBAL)
        set_target_properties(absl::${_absl_target} PROPERTIES
            INTERFACE_INCLUDE_DIRECTORIES "${MKW_HORIZON_DAWN_SOURCE}/third_party/abseil-cpp"
            INTERFACE_LINK_LIBRARIES dawn::webgpu_dawn)
    endif()
endforeach()

foreach(_dep fmt imgui sqlite3 tracy xxhash zstd)
    string(TOUPPER "${_dep}" _dep_upper)
    if(EXISTS "${MKW_HORIZON_FETCH_SOURCES}/${_dep}-src")
        set(FETCHCONTENT_SOURCE_DIR_${_dep_upper} "${MKW_HORIZON_FETCH_SOURCES}/${_dep}-src" CACHE PATH "" FORCE)
    endif()
endforeach()

# EGL/GLES 헤더(mesa)는 devkitPro portlibs 에 있다 (aurora 의 gpu.cpp 가 eglGetProcAddress 를 쓴다).
set_property(TARGET dawn::webgpu_dawn APPEND PROPERTY INTERFACE_INCLUDE_DIRECTORIES
    "/opt/devkitpro/portlibs/switch/include")

# Tracy 는 꺼 둔 채(TRACY_ENABLE 없음) 헤더만 쓴다. 클라이언트 소스는 Horizon 을 지원하지 않는다.
if(NOT TARGET TracyClient AND EXISTS "${MKW_HORIZON_FETCH_SOURCES}/tracy-src/public")
    add_library(TracyClient INTERFACE)
    target_include_directories(TracyClient SYSTEM INTERFACE "${MKW_HORIZON_FETCH_SOURCES}/tracy-src/public")
endif()

# sqlite: Horizon 에는 mmap·dlopen 이 없고 파일 잠금도 기대할 수 없다.
if(NOT TARGET sqlite3 AND EXISTS "${MKW_HORIZON_FETCH_SOURCES}/sqlite3-src/sqlite3.c")
    add_library(sqlite3 STATIC "${MKW_HORIZON_FETCH_SOURCES}/sqlite3-src/sqlite3.c"
        "${CMAKE_CURRENT_LIST_DIR}/horizon_posix_stubs.c")
    target_include_directories(sqlite3 PUBLIC "${MKW_HORIZON_FETCH_SOURCES}/sqlite3-src")
    # unix-none: no POSIX advisory locks (the SD card file system cannot be relied on for them).
    target_compile_definitions(sqlite3 PRIVATE
        SQLITE_OMIT_WAL=1 SQLITE_MAX_MMAP_SIZE=0 SQLITE_OMIT_LOAD_EXTENSION=1
        SQLITE_DEFAULT_LOCKING_MODE=1 SQLITE_THREADSAFE=1 SQLITE_DEFAULT_UNIX_VFS="unix-none")
endif()
