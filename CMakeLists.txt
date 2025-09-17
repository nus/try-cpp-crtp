cmake_minimum_required(VERSION 3.10)
project(crtp_example)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# List of optimization levels
set(OPT_LEVELS O0 O1 O2 O3)

# List of sources
set(SOURCES crtp.cpp virtual.cpp)

foreach(SRC IN LISTS SOURCES)
    foreach(OPT IN LISTS OPT_LEVELS)
        # Create target name, e.g., crtp_O0, virtual_O3
        set(TARGET "${SRC}_${OPT}")
        string(REPLACE ".cpp" "" TARGET ${TARGET})
        add_executable(${TARGET} ${SRC})
        target_compile_options(${TARGET} PRIVATE -${OPT})
    endforeach()
endforeach()
