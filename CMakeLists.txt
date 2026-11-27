cmake_minimum_required(VERSION 4.4)
project(particlesimulation)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

FetchContent_Declare(
        SDL2
        GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
        GIT_TAG release-2.32.10
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(SDL2)

add_executable(particlesimulation main.cpp
        Screen.cpp
        Screen.h
        Particle.cpp
        Particle.h
        Swarm.cpp
        Swarm.h)

target_link_libraries(particlesimulation PRIVATE SDL2::SDL2)