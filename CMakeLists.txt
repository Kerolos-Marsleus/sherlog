cmake_minimum_required(VERSION 3.16)
project(sherlog LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_options(-Wall -Wextra)

# Modules
add_library(log_message src/LogMessage.cpp)
target_include_directories(log_message PUBLIC include)

add_library(log_sinks
    src/ConsoleSinkImpl.cpp
    src/FileSinkImpl.cpp
)
target_link_libraries(log_sinks PUBLIC log_message)

add_library(log_manager src/LogManager.cpp)
target_link_libraries(log_manager PUBLIC log_message)

# Main app
add_executable(sherlog src/main.cpp)
target_link_libraries(sherlog PRIVATE log_manager log_sinks)