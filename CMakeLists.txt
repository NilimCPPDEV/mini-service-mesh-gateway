cmake_minimum_required(VERSION 3.16)
project(MiniServiceMeshGateway LANGUAGES CXX)

# Use modern C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Static linking for portability
set(CMAKE_EXE_LINKER_FLAGS "-static")

# Include directory for json.hpp
include_directories(${CMAKE_SOURCE_DIR}/include)

# Define executable
add_executable(gateway
    src/main.cpp
    src/Router.cpp
    src/HttpServer.cpp
)

# ✅ Link Winsock library (required for socket(), bind(), etc.)
target_link_libraries(gateway PRIVATE ws2_32)
