cmake_minimum_required(VERSION 3.16)
project(conanfile_txt_app VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenSSL REQUIRED)
find_package(Boost REQUIRED COMPONENTS system)
find_package(ZLIB REQUIRED)
find_package(fmt REQUIRED)
find_package(spdlog REQUIRED)

add_executable(conanfile_txt_app src/main.cpp src/server.cpp)
target_include_directories(conanfile_txt_app PRIVATE include)
target_link_libraries(conanfile_txt_app
    PRIVATE
    OpenSSL::SSL OpenSSL::Crypto
    Boost::system
    ZLIB::ZLIB
    fmt::fmt
    spdlog::spdlog
)
