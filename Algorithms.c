//
// Created by cardi on 3/11/2026.
//

#include "Algorithms.h"

int find_median(const int a, const int b, const int c) {
    if ((a >= b && a <= c) || (a >= c && a <= b)) {
        return a;
    }
    if ((b >= a && b <= c) || (b >= c && b <= a)) {
        return b;
    }
    return c;
}

void swap(int *a, int *b) {
    const int temp = *b;
    *b = *a;
    *a = temp;
}

void quick_sort(int *array, const int start, const int end) {
    if (start >= end) {
        return;
    }
    int pivot;
    if (end - start < 101) {
        pivot = array[start];
    } else {
        pivot = find_median(array[start], array[start + ((end - start) / 2)], array[end]);
    }
    int less = start;
    int greater = end;
    int current = start;
    while (current <= greater) {
        if (array[current] < pivot) {
            swap(&array[less], &array[current]);
            less++;
            current++;
        } else if (array[current] == pivot) {
            current++;
        } else {
            swap(&array[current],&array[greater]);
            greater--;
        }
    }
    quick_sort(array, start, less - 1);
    quick_sort(array, greater + 1, end);
}

void merge(const int *B_Array, const int p, const int *C_Array,
           const int q, int *A_Array) { //merge based on textbook psuedocode; p = size of array B, q = size of array C
    int i = 0;
    int j = 0;
    int k = 0;
    if (B_Array == NULL || C_Array == NULL) {
        return;
    }
    while(i < p && j < q) {
        if (B_Array[i] <= C_Array[j]) {
            A_Array[k] = B_Array[i];
            i++;
        } else {
            A_Array[k] = C_Array[j];
            j++;
        }
        k++;
    }
    if (i == p) {
        while (j < q) {
            A_Array[k] = C_Array[j];
            j++;
            k++;
        }
    } else {
        while (i < p) {
            A_Array[k] = B_Array[i];
            i++;
            k++;
        }
    }
}

void merge_sort(const int size, int *array) { //mergesort based on textbook
    if (size > 1) {
        int i = 0;
        const int b_size = (int)floor(((double)size / 2));
        const int c_size = (int)ceil((double)size / 2);
        int *B_Array = malloc(b_size * sizeof(int));
        int *C_Array = malloc(c_size * sizeof(int));
        for (i = 0; i < b_size; i++) {
            B_Array[i] = array[i];
        }
        for (i = 0; i < c_size; i++) {
            C_Array[i] = array[b_size + i];
        }
        merge_sort(b_size, B_Array);
        merge_sort(c_size, C_Array);
        merge(B_Array, b_size, C_Array, c_size, array);
        free(B_Array);
        free(C_Array);
    }
}

void selection_sort(const int size, int *array) {
    int i = 0;
    int j = 0;
    int swap_value = 0;
    for (i = 0; i < size - 1; i++) { //derived from psuedocode from textbook
        int min = i;
        for (j = i + 1; j < size; j++) {
            if (array[j] < array[min]) {
                min = j;
            }
        }
        swap_value = array[i];
        array[i] = array[min];
        array[min] = swap_value;
    }
}