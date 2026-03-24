//
// Created by cardi on 3/11/2026.
//
#include "Algorithms.h"

char files_10k_unsorted[30][20] = {}; //contains file names for all unsorted files
char files_100k_unsorted[30][20] = {};
char files_1m_unsorted[30][20] = {};
char files_10k_sorted[30][20] = {}; //contains file names for all sorted files
char files_100k_sorted[30][20] = {};
char files_1m_sorted[30][20] = {};
char files_10k_rvsorted[30][20] = {}; //contains file names for all reverse sorted files
char files_100k_rvsorted[30][20] = {};
char files_1m_rvsorted[30][20] = {};

void gen_filenames() {
    for (int i = 0; i < 30; i++) {
        sprintf(files_10k_unsorted[i], "10k_unsorted%02d.txt", i); //adds filenames from xxx_unsorted00.txt to xxx_unsorted29.txt
        sprintf(files_100k_unsorted[i], "100k_unsorted%02d.txt", i);
        sprintf(files_1m_unsorted[i], "1m_unsorted%02d.txt", i);
    }

    for (int i = 0; i < 30; i++) {
        sprintf(files_10k_sorted[i], "10k_sorted%02d.txt", i);//adds filenames from xxx_sorted00.txt to xxx_sorted29.txt
        sprintf(files_100k_sorted[i], "100k_sorted%02d.txt", i);
        sprintf(files_1m_sorted[i], "1m_sorted%02d.txt", i);
    }

    for (int i = 0; i < 30; i++) {
        sprintf(files_10k_rvsorted[i], "10k_rvsorted%02d.txt", i);//adds filenames from xxx_rvsorted00.txt to xxx_rvsorted29.txt
        sprintf(files_100k_rvsorted[i], "100k_rvsorted%02d.txt", i);
        sprintf(files_1m_rvsorted[i], "1m_rvsorted%02d.txt", i);
    }
}

char *get_filename(const int size, const char sort, const int index) { //size: (0 for 10k, 1 for 100k, 2 for 1m), sort: (0 for unsorted, 1 for sorted, 2 for reverse-sorted)
    switch (size) {
        case 10000:
            switch (sort) {
            case 'u':
                    return files_10k_unsorted[index];
            case 's':
                    return files_10k_sorted[index];
            default:
                    return files_10k_rvsorted[index];
            }
        case 100000:
            switch (sort) {
            case 'u':
                    return files_100k_unsorted[index];
            case 's':
                    return files_100k_sorted[index];
            default:
                    return files_100k_rvsorted[index];
            }
        case 1000000:
            switch (sort) {
            case 'u':
                    return files_1m_unsorted[index];
            case 's':
                    return files_1m_sorted[index];
            default:
                    return files_1m_rvsorted[index];
            }
        default:
            return NULL;
    }
}

int *array_opener(const char *filename, const int size) {
    FILE *test_file = fopen(filename, "r"); //open test file
    int *working_array = malloc(size * sizeof(int)); //allocate an array with enough memory for all the numbers
    int i = 0;
    for (i = 0; i < size; i++) {
        fscanf(test_file, "%d", &working_array[i]);
    }
    fclose(test_file);
    return working_array;
}

double *results_opener(const char *filename) {
    FILE *test_file = fopen(filename, "r"); //open test file
    double *results_array = malloc(30 * sizeof(double)); //allocate an array with enough memory for all the numbers
    int i = 0;
    for (i = 0; i < 30; i++) {
        fscanf(test_file, "%lf", &results_array[i]);
    }
    fclose(test_file);
    return results_array;
}