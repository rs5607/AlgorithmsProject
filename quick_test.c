//
// Created by cardi on 3/11/2026.
//
#include "Algorithms.h"

void run_quick_test() { //runs all quick sort tests
    const char quick_runtime_file_10k[3][29] = {
        "quick_runtime_unsort_10k.txt", "quick_runtime_sorted_10k.txt", "quick_runtime_rvsort_10k.txt"
    }; //contains runtime log filenames for quicksort 10k
    const char quick_runtime_file_100k[3][30] = {
        "quick_runtime_unsort_100k.txt", "quick_runtime_sorted_100k.txt", "quick_runtime_rvsort_100k.txt"
    }; //contains runtime log filenames for quicksort
    const char quick_runtime_file_1m[3][28] = {
        "quick_runtime_unsort_1m.txt", "quick_runtime_sorted_1m.txt", "quick_runtime_rvsort_1m.txt"
    }; //contains runtime log filenames for quicksort

    clock_t start_quick, end_quick;
    double runtime_quick;

    FILE *ten_k_unsorted_runtime = fopen(quick_runtime_file_10k[0], "w"); //following block runs all tests for quick sort for all 10k line files
    FILE *ten_k_sorted_runtime = fopen(quick_runtime_file_10k[1], "w");
    FILE *ten_k_rvsorted_runtime = fopen(quick_runtime_file_10k[2], "w");
    int *working_array = NULL;
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(10000, 'u', i), 10000);
        start_quick = clock();
        quick_sort(working_array, 0, 9999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_unsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(10000, 's', i), 10000);
        start_quick = clock();
        quick_sort(working_array, 0, 9999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_sorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(10000, 'r', i), 10000);
        start_quick = clock();
        quick_sort(working_array, 0, 9999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_rvsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);
    }

    fclose(ten_k_unsorted_runtime);
    fclose(ten_k_sorted_runtime);
    fclose(ten_k_rvsorted_runtime);

    FILE *hun_k_unsorted_runtime = fopen(quick_runtime_file_100k[0], "w"); //following block runs all tests for quick sort for all 100k line files
    FILE *hun_k_sorted_runtime = fopen(quick_runtime_file_100k[1], "w");
    FILE *hun_k_rvsorted_runtime = fopen(quick_runtime_file_100k[2], "w");
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(100000, 'u', i), 100000);
        start_quick = clock();
        quick_sort(working_array, 0, 99999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_unsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(100000, 's', i), 100000);
        start_quick = clock();
        quick_sort(working_array, 0, 99999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_sorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(100000, 'r', i), 100000);
        start_quick = clock();
        quick_sort(working_array, 0, 99999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_rvsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);
    }
    fclose(hun_k_unsorted_runtime);
    fclose(hun_k_sorted_runtime);
    fclose(hun_k_rvsorted_runtime);

    FILE *m_unsorted_runtime = fopen(quick_runtime_file_1m[0], "w"); //following block runs all tests for quick sort for all 1m line files
    FILE *m_sorted_runtime = fopen(quick_runtime_file_1m[1], "w");
    FILE *m_rvsorted_runtime = fopen(quick_runtime_file_1m[2], "w");
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(1000000, 'u', i), 1000000);
        start_quick = clock();
        quick_sort(working_array, 0, 999999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_unsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(1000000, 's', i), 1000000);
        start_quick = clock();
        quick_sort(working_array, 0, 999999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_sorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(1000000, 'r', i), 1000000);
        start_quick = clock();
        quick_sort(working_array, 0, 999999);
        end_quick = clock();
        runtime_quick = ((double)(end_quick - start_quick)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_rvsorted_runtime, "%f\n", runtime_quick); //print runtime to log file
        free(working_array);
    }
    fclose(m_unsorted_runtime);
    fclose(m_sorted_runtime);
    fclose(m_rvsorted_runtime);
}