//
// Created by cardi on 3/23/2026.
//

#include "Algorithms.h"

void compile_results() {
    const char quick_runtime_file_10k[3][29] = {
        "quick_runtime_unsort_10k.txt", "quick_runtime_sorted_10k.txt", "quick_runtime_rvsort_10k.txt"
    }; //contains runtime log filenames for quicksort 10k
    const char quick_runtime_file_100k[3][30] = {
        "quick_runtime_unsort_100k.txt", "quick_runtime_sorted_100k.txt", "quick_runtime_rvsort_100k.txt"
    }; //contains runtime log filenames for quicksort
    const char quick_runtime_file_1m[3][28] = {
        "quick_runtime_unsort_1m.txt", "quick_runtime_sorted_1m.txt", "quick_runtime_rvsort_1m.txt"
    }; //contains runtime log filenames for quicksort

    const char merge_runtime_file_10k[3][29] = {
        "merge_runtime_unsort_10k.txt", "merge_runtime_sorted_10k.txt", "merge_runtime_rvsort_10k.txt"
    }; //contains runtime log filenames for mergesort 10k
    const char merge_runtime_file_100k[3][30] = {
        "merge_runtime_unsort_100k.txt", "merge_runtime_sorted_100k.txt", "merge_runtime_rvsort_100k.txt"
    }; //contains runtime log filenames for mergesort
    const char merge_runtime_file_1m[3][28] = {
        "merge_runtime_unsort_1m.txt", "merge_runtime_sorted_1m.txt", "merge_runtime_rvsort_1m.txt"
    }; //contains runtime log filenames for mergesort

    const char select_runtime_file_10k[3][32] = {
        "select_runtime_unsort_10k.txt", "select_runtime_sorted_10k.txt", "select_runtime_rvsort_10k.txt"
    }; //contains runtime log filenames for select sort 10k
    const char select_runtime_file_100k[3][32] = {
        "select_runtime_unsort_100k.txt", "select_runtime_sorted_100k.txt", "select_runtime_rvsort_100k.txt"
    }; //contains runtime log filenames for select sort
    const char select_runtime_file_1m[3][32] = {
        "select_runtime_unsort_1m.txt", "select_runtime_sorted_1m.txt", "select_runtime_rvsort_1m.txt"
    }; //contains runtime log filenames for select sort

    const char final_result_file[20] = "final_results.txt";
    double *results_array = NULL;
    FILE *results_file = fopen(final_result_file, "w");


    fprintf(results_file, "SelectionSort\n""Small Files:\n"); //selectionsort block
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(select_runtime_file_10k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nMedium Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(select_runtime_file_100k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nLarge Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(select_runtime_file_1m[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }



    fprintf(results_file, "\nMergeSort\n""Small Files:\n"); //mergesort results block
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(merge_runtime_file_10k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nMedium Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(merge_runtime_file_100k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nLarge Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(merge_runtime_file_1m[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }


    fprintf(results_file, "\nQuickSort\n""Small Files:\n"); //quicksort results block
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(quick_runtime_file_10k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nMedium Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(quick_runtime_file_100k[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }
    fprintf(results_file, "\nLarge Files:\n");
    for (int i = 0; i < 3; i++) {
        switch (i) {
            case 0:
                fprintf(results_file, "Unsorted:\n");
                break;
            case 1:
                fprintf(results_file, "Sorted:\n");
                break;
            case 2:
                fprintf(results_file, "Reverse Sorted:\n");
                break;
            default:
                break;
        }
        results_array = results_opener(quick_runtime_file_1m[i]);
        for (int x = 0; x < 30; x++) {
            fprintf(results_file, "%lf\n", results_array[x]);
        }
    }

    fclose(results_file);
    free(results_array);
}