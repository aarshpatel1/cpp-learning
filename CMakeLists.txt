cmake_minimum_required(VERSION 3.10)
project(NestedMultiExecutable)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Recursively find all .cpp files in all subdirectories
file(GLOB_RECURSE SOURCE_FILES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

foreach(SOURCE_PATH ${SOURCE_FILES})
    # Ignore any files inside the build directory to prevent CMake internal errors
    if(SOURCE_PATH MATCHES "/build/" OR SOURCE_PATH MATCHES "/CMakeFiles/")
        continue()
    endif()

    # Get the path relative to the root folder (e.g., "arrays/easy/solution.cpp")
    file(RELATIVE_PATH REL_PATH ${CMAKE_CURRENT_SOURCE_DIR} ${SOURCE_PATH})

    # Remove the .cpp extension (e.g., "arrays/easy/solution")
    string(REGEX REPLACE "\\.cpp$" "" EXEC_NAME ${REL_PATH})

    # Replace slashes and spaces with underscores (e.g., "arrays_easy_solution")
    string(REPLACE "/" "_" EXEC_NAME ${EXEC_NAME})
    string(REPLACE " " "_" EXEC_NAME ${EXEC_NAME})

    add_executable(${EXEC_NAME} ${SOURCE_PATH})
endforeach()
