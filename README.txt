Pre-Conditions:
        Operating System:
                NO MATTER THE OPERATING SYSTEM,  YOU MUST REPLACE THE DIRECTORY IN MAIN.C WITH THE DIRECTORY THAT HOLDS THE TEST FILES ON                             YOUR COMPUTER. LINE 5 FOR WINDOWS OR LINE 7 FOR LINUX
                
                Windows:
                   The easiest way to run this project on Windows is using an IDE such as CLion.
                Linux:
                  Open a terminal in the project directory and run “make” to compile the project. Run the executable and follow the usage instructions below.


Usage: 
  After running the executable, you will be greeted with a welcome message. The message contains the options for running the program. Your selection should be made next to the “:”.
  The options are as follows:
     “Merge” or “merge”: Runs MergeSort for all 270 files
     “Quick” or “quick”: Runs QuickSort for all 270 files
     “Select” or “select”: Runs SelectionSort for all 270 files (selection sort takes substantially longer)
     “All” or “all”: runs all 3 sorting algorithms for all 270 files (this option takes a long time)
     “Results” or “results”
     “Exit” or “exit”: exits the program and returns code 0
  Typing in the full names is not necessary, as the input is only identified by the first letter of the selection.

Results:
     Individual Results are printed into the same directory of the test files. They have the format of: “<sorting algorithm name>_runtime_<file sort>_<file size>.txt”
     They contain the runtime of the algorithm in milliseconds as a floating-point value. The total results file is printed to “final_results.txt”. It contains the results in order of
     Selection, Merge, Quick. Then it is by file size, then by sorting method: unsorted, sorted, reverse sorted.