cmake_minimum_required(VERSION 3.16)
project(CodeGalaxy_SFML_Exercise LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(FETCHCONTENT_BASE_DIR "$ENV{USERPROFILE}/.codegalaxy_deps" CACHE PATH "" FORCE)
if(NOT DEFINED ENV{USERPROFILE})
    set(FETCHCONTENT_BASE_DIR "$ENV{HOME}/.codegalaxy_deps" CACHE PATH "" FORCE)
endif()

include(FetchContent)

set(SFML_BUILD_AUDIO OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_NETWORK OFF CACHE BOOL "" FORCE)
set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)

set(GITHUB_BASE "https://github.com")

FetchContent_Declare(
    SFML
    GIT_REPOSITORY "${GITHUB_BASE}/SFML/SFML.git"
    GIT_TAG 2.6.2
    GIT_SHALLOW TRUE
)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY "${GITHUB_BASE}/catchorg/Catch2.git"
    GIT_TAG v3.7.1
    GIT_SHALLOW TRUE
)

set(SFML_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(CATCH_INSTALL_DOCS OFF CACHE BOOL "" FORCE)
set(CATCH_INSTALL_EXTRAS OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(SFML Catch2)

add_library(exercise_lib
    PlayerController.cpp
)
target_include_directories(exercise_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(exercise_lib PUBLIC sfml-graphics sfml-window sfml-system)

add_executable(game main.cpp)
target_link_libraries(game PRIVATE exercise_lib)

add_executable(run_tests test_runner.cpp)
target_link_libraries(run_tests PRIVATE exercise_lib Catch2::Catch2WithMain)

include(CTest)
include(Catch)
catch_discover_tests(run_tests)