CC = gcc
CFLAGS = -Wall -Wextra -g

all: main

main: main.c Algorithms.c filenames.c quick_test.c merge_test.c select_test.c
	$(CC) $(CFLAGS) -o main main.c Algorithms.c filenames.c quick_test.c merge_test.c select_test.c -lm