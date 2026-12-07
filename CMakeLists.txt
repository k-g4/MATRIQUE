cmake_minimum_required(VERSION 3.20)

project(MATRIQUE
    VERSION 0.1.0
    DESCRIPTION "A high-performance C++ numerical computing library"
    LANGUAGES CXX
)

# C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Library
add_library(matrique INTERFACE)

add_library(MATRIQUE::matrique ALIAS matrique)

# Public include directory
target_include_directories(matrique
    INTERFACE
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

# Testing
include(CTest)

if(BUILD_TESTING)
    include(FetchContent)

    FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.16.0.zip
    )

    # GoogleTestのビルド設定
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

    FetchContent_MakeAvailable(googletest)

    add_executable(matrique_test
        tests/test.cpp
    )

    target_link_libraries(matrique_test
        PRIVATE
            MATRIQUE::matrique
            GTest::gtest_main
    )

    include(GoogleTest)

    gtest_discover_tests(matrique_test)
endif()