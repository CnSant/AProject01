cmake_minimum_required(VERSION 3.10)
project(AProject01 VERSION 1.0 LANGUAGES CXX)

# Set C++ Standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# External Libraries
add_subdirectory(external/rtaudio)

# Source Files
file(GLOB_RECURSE SRC_FILES src/*.cpp)

# Define Executable
add_executable(${PROJECT_NAME} ${SRC_FILES})

# Headers
target_include_directories(${PROJECT_NAME}
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

# Link RtAudio
target_link_libraries(${PROJECT_NAME}
    PRIVATE
        rtaudio
        pthread
        asound
        pulse
)