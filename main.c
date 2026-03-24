#include "Algorithms.h"

int main(void) {
    #ifdef _WIN32
        _chdir("C:\\Users\\cardi\\Documents\\Algo_Test_Files\\"); //replace this with file path of test files if on Windows, double back-slashes are needed
    #elif defined( __linux__)
        chdir("/home/rain/Documents/Algo_Test_Files"); //replace this with path of test files if on Linux
    #endif

    gen_filenames();
    char input_buffer[10];
    while(1) {
        printf("Select Which Tests To Run\n" //simple interface
            "Options: Select  Merge  Quick  All  Results  Exit\n"
            ": "
            );
        fgets(input_buffer, sizeof(input_buffer), stdin); //get user input
        input_buffer[strcspn(input_buffer, "\n")] = 0;
        switch (input_buffer[0]) {
            case 'a': //runs all tests
            case 'A':
                printf("Running All Tests\n" "This Will Take A While...\n");
                printf("Running QuickSort Tests...\n");
                run_quick_test();
                printf("Running MergeSort Tests...\n");
                run_merge_test();
                printf("Running SelectSort Tests...\n");
                run_select_test();
                printf("Tests Complete!\n");
                break;
            case 's': //runs select sort tests
            case 'S':
                printf("Running SelectSort Tests...\n" "This Will Take A While...\n");
                run_select_test(); //select_test.c
                printf("Tests Complete!\n");
                break;
            case 'm': //runs merge sort tests
            case 'M':
                printf("Running MergeSort Tests...\n");
                run_merge_test(); //merge_test.c
                printf("Tests Complete!\n");
                break;
            case 'q': //runs quick sort tests
            case 'Q':
                printf("Running QuickSort Tests...\n");
                run_quick_test();
                printf("Tests Complete!\n");
                break;
            case 'R'://generates results file
            case 'r':
                printf("Generating Results Files...\n");
                compile_results();
                break;
            case 'e': //exits program
            case 'E':
                printf("Exiting...");
                return 0;
            default: //default to handle wrong input
                printf("Invalid Input!\n" "Try Again\n");
        }
    }
}