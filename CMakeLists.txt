cmake_minimum_required(VERSION 4.1)
project(Algo_Prog_1 C)

set(CMAKE_C_STANDARD 11)

add_executable(Algo_Prog_1 main.c
        Algorithms.c
        Algorithms.h
        filenames.c
        quick_test.c
        merge_test.c
        select_test.c
        results.c
)
