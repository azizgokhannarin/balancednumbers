cmake_minimum_required(VERSION 3.5)

project(BalancedNumbers LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_RELEASE "-O3")

set(SOURCES
    main.cpp
)

set(HEADERS
)

add_executable(BalancedNumbers ${SOURCES} ${HEADERS})

install(TARGETS BalancedNumbers
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR})
