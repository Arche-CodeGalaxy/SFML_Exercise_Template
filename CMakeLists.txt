cmake_minimum_required(VERSION 3.16)
project(CodeGalaxy_SFML_Exercise LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 2.5 COMPONENTS graphics window system QUIET)

if(NOT SFML_FOUND)
    include(FetchContent)
    set(SFML_BUILD_AUDIO OFF CACHE BOOL "" FORCE)
    set(SFML_BUILD_NETWORK OFF CACHE BOOL "" FORCE)
    set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)

    FetchContent_Declare(
        SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 2.6.2
        GIT_SHALLOW TRUE
    )
    FetchContent_MakeAvailable(SFML)
endif()

add_library(exercise_lib
    PlayerController.cpp
)
target_include_directories(exercise_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(exercise_lib PUBLIC sfml-graphics sfml-window sfml-system)

add_executable(game main.cpp)
target_link_libraries(game PRIVATE exercise_lib)

add_executable(run_tests test_runner.cpp)
target_link_libraries(run_tests PRIVATE exercise_lib)

enable_testing()
add_test(NAME SFMLUnitTests COMMAND run_tests)
