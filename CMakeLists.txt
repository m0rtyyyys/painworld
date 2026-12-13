cmake_minimum_required(VERSION 3.22)

project(Painworld VERSION 0.0.1 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(external/RE-UE4SS)

add_library(Painworld SHARED
    src/Core/Painworld.cpp
)

target_include_directories(Painworld PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(Painworld PRIVATE UE4SS)

set_target_properties(Painworld PROPERTIES
    OUTPUT_NAME "main"
    PREFIX ""
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/mods/Painworld/dlls"
)
