//
// Created by cardi on 3/11/2026.
//

#ifndef ALGO_PROG_1_ALGORITHMS_H
#define ALGO_PROG_1_ALGORITHMS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#ifdef _WIN32
    #include <direct.h>
#endif
#include <math.h>
#include <unistd.h>

//filenames.c
void gen_filenames();
char *get_filename(int size, char sort, int index);
int *array_opener(const char *filename, int size);
double *results_opener(const char *filename);

//Algorithms.c
void quick_sort(int *array, int start, int end);
void merge_sort(int size, int *array);
void selection_sort(int size, int *array);

//xxxxx_test.c
void run_quick_test();
void run_merge_test();
void run_select_test();

//results.c
void compile_results();

#endif //ALGO_PROG_1_ALGORITHMS_H