cmake_minimum_required(VERSION 3.16)
project(YukonSDL C)

set(CMAKE_POLICY_VERSION_MINIMUM 3.5)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -pedantic)
endif()

set(SDL_SHARED ON CACHE BOOL "Build SDL shared library" FORCE)
set(SDL_STATIC OFF CACHE BOOL "Build SDL static library" FORCE)
set(SDL_TEST OFF CACHE BOOL "Build SDL test library" FORCE)
set(SDL_TESTS OFF CACHE BOOL "Build SDL test programs" FORCE)
set(SDL2_DISABLE_INSTALL ON CACHE BOOL "Disable SDL install target" FORCE)
set(SDL2_DISABLE_UNINSTALL ON CACHE BOOL "Disable SDL uninstall target" FORCE)

set(BUILD_SHARED_LIBS ON CACHE BOOL "Build shared libraries" FORCE)
add_subdirectory(vendored/SDL EXCLUDE_FROM_ALL)

add_executable(YukonSDL
    src/main.c
    src/rectangle.c
)

target_include_directories(YukonSDL PRIVATE src)
target_link_libraries(YukonSDL PRIVATE SDL2::SDL2)

if(TARGET SDL2::SDL2main)
    target_link_libraries(YukonSDL PRIVATE SDL2::SDL2main)
endif()

if(WIN32)
    add_custom_command(TARGET YukonSDL POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "$<TARGET_FILE:SDL2::SDL2>"
                "$<TARGET_FILE_DIR:YukonSDL>"
    )
endif()
