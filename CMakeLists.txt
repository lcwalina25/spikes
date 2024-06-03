cmake_minimum_required(VERSION 3.24)
project(hello_window)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Display the compiler and the C++ standard being used
message(STATUS "Using C++ standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER_ID} ${CMAKE_CXX_COMPILER_VERSION}")

# Dependencies
include(FetchContent)

set(RAYLIB_VERSION 4.5.0)
FetchContent_Declare(
    raylib
    URL https://github.com/raysan5/raylib/archive/refs/tags/${RAYLIB_VERSION}.tar.gz
    FIND_PACKAGE_ARGS ${RAYLIB_VERSION}
)
set(BUILD_EXAMPLES OFF CACHE INTERNAL "")
FetchContent_MakeAvailable(raylib)

# Our Project
add_executable(${PROJECT_NAME}
src/main.cpp
src/Game.cpp
src/Param.cpp
src/Map.cpp
src/Spike.cpp
src/Circle.cpp
src/Bird.cpp
src/GameLogic.cpp
src/menu.cpp
src/Window.cpp
src/main_func.cpp
src/SoundManager.cpp)
# add_subdirectory(src)
target_link_libraries(${PROJECT_NAME} raylib)
# target_link_libraries(${PROJECT_NAME} src_files)

# Checks if OSX and links appropriate frameworks (Only required on MacOS)
if (APPLE)
    target_link_libraries(${PROJECT_NAME} "-framework IOKit")
    target_link_libraries(${PROJECT_NAME} "-framework Cocoa")
    target_link_libraries(${PROJECT_NAME} "-framework OpenGL")
endif()