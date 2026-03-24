//
// Created by cardi on 3/12/2026.
//
#include "Algorithms.h"

void run_select_test() {
    const char select_runtime_file_10k[3][32] = {
        "select_runtime_unsort_10k.txt", "select_runtime_sorted_10k.txt", "select_runtime_rvsort_10k.txt"
    }; //contains runtime log filenames for select sort 10k
    const char select_runtime_file_100k[3][32] = {
        "select_runtime_unsort_100k.txt", "select_runtime_sorted_100k.txt", "select_runtime_rvsort_100k.txt"
    }; //contains runtime log filenames for select sort
    const char select_runtime_file_1m[3][32] = {
        "select_runtime_unsort_1m.txt", "select_runtime_sorted_1m.txt", "select_runtime_rvsort_1m.txt"
    }; //contains runtime log filenames for select sort

    clock_t start_select, end_select;
    double runtime_select;

    FILE *ten_k_unsorted_runtime = fopen(select_runtime_file_10k[0], "w"); //following block runs all tests for select sort for all 10k line files
    FILE *ten_k_sorted_runtime = fopen(select_runtime_file_10k[1], "w");
    FILE *ten_k_rvsorted_runtime = fopen(select_runtime_file_10k[2], "w");
    int *working_array = NULL;
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(10000, 'u', i), 10000);
        start_select = clock();
        selection_sort(10000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_unsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(10000, 's', i), 10000);
        start_select = clock();
        selection_sort(10000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_sorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(10000, 'r', i), 10000);
        start_select = clock();
        selection_sort(10000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(ten_k_rvsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);
    }
    fclose(ten_k_unsorted_runtime);
    fclose(ten_k_sorted_runtime);
    fclose(ten_k_rvsorted_runtime);

    FILE *hun_k_unsorted_runtime = fopen(select_runtime_file_100k[0], "w"); //following block runs all tests for merge sort for all 100k line files
    FILE *hun_k_sorted_runtime = fopen(select_runtime_file_100k[1], "w");
    FILE *hun_k_rvsorted_runtime = fopen(select_runtime_file_100k[2], "w");
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(100000, 'u', i), 100000);
        start_select = clock();
        selection_sort(100000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_unsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(100000, 's', i), 100000);
        start_select = clock();
        selection_sort(100000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_sorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(100000, 'r', i), 100000);
        start_select = clock();
        selection_sort(100000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(hun_k_rvsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);
    }
    fclose(hun_k_unsorted_runtime);
    fclose(hun_k_sorted_runtime);
    fclose(hun_k_rvsorted_runtime);

    FILE *m_unsorted_runtime = fopen(select_runtime_file_1m[0], "w"); //following block runs all tests for merge sort for all 1m line files
    FILE *m_sorted_runtime = fopen(select_runtime_file_1m[1], "w");
    FILE *m_rvsorted_runtime = fopen(select_runtime_file_1m[2], "w");
    for (int i = 0; i < 30; i++) {

        working_array = array_opener(get_filename(1000000, 'u', i), 1000000);
        start_select = clock();
        selection_sort(1000000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_unsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(1000000, 's', i), 1000000);
        start_select = clock();
        selection_sort(1000000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_sorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);

        working_array = array_opener(get_filename(1000000, 'r', i), 1000000);
        start_select = clock();
        selection_sort(1000000, working_array);
        end_select = clock();
        runtime_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC * 1000.0; //runtime in ms
        fprintf(m_rvsorted_runtime, "%f\n", runtime_select); //print runtime to log file
        free(working_array);
    }
    fclose(m_unsorted_runtime);
    fclose(m_sorted_runtime);
    fclose(m_rvsorted_runtime);
}