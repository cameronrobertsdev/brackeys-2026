cmake_minimum_required(VERSION 4.4.2)

project(untrustables
    DESCRIPTION "A game made for the 2026 Brackeys Game Jam"
    LANGUAGES CXX C
)

set(CMAKE_CXX_STANDARD 20)

set(run_object_test True)

if(EMSCRIPTEN)
  set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -s VERBOSE=1 -s USE_GLFW=3 -s ASSERTIONS=1 -s WASM=1 -s ASYNCIFY -s GL_ENABLE_GET_PROC_ADDRESS=1")
    set(CMAKE_EXECUTABLE_SUFFIX ".html") # This line is used to set your executable to build with the emscripten html template so that you can directly open it.
endif()

add_subdirectory(include)

add_subdirectory(src)

target_link_options(index PRIVATE --shell-file ${CMAKE_SOURCE_DIR}/src/html/shell.html)

target_include_directories(index PRIVATE include/csv)

target_link_libraries(index
  raylib
  csv
)
