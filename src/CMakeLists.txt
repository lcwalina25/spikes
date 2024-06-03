# src/CMakeLists.txt
add_library(src_files Bird.cpp Circle.cpp Map.cpp Game.cpp GameLogic.cpp main.cpp menu.cpp Param.cpp Spike.cpp)
target_include_directories(src_files PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(${PROJECT_NAME} main.cpp Game.cpp Param.cpp Map.cpp Spike.cpp Circle.cpp Bird.cpp GameLogic.cpp menu.cpp Window.cpp)
target_link_libraries(${PROJECT_NAME} src_files)