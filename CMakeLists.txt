cmake_minimum_required(VERSION 3.20)
project("Tree" LANGUAGES C)

# Add each new implementation file here.
add_executable(app
        src/main.c
        src/Tree.c
        src/queue.c
)
target_include_directories(app PRIVATE include)
set_target_properties(app PROPERTIES
    C_STANDARD 99
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin/$<CONFIG>"
)

