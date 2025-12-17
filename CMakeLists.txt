cmake_minimum_required(VERSION 3.10)
project(GaussMethods)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(main
    src/gaussian_elimination.cpp
    src/lu_decomposition.cpp
    src/matrix_inverse.cpp
    src/utils.cpp
    main.cpp
)
