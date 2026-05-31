# Specify the source files for all creational patterns
set(CREATIONAL_SOURCES
    01-singleton/singleton.cpp
)

# Create a single library target for the entire category
add_library(creational ${CREATIONAL_SOURCES})

# Expose the creational directory so tests can include headers relative to this folder
target_include_directories(creational PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})