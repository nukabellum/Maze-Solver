#include <stdio.h>
#include "maze.h"

int main(int argc, char* argv[]) {
    printf("Gib das zu loesende Labyrinth ein:\n");
    read_maze();
    print_maze();
    
    int start_row;
    int start_column;
    if(find_start(&start_row, &start_column) == 1) {
        printf("Start gefunden\n");
    } else {
        printf("Kein Start gefunden\n");
    }

    int end_row;
    int end_column;
    if(find_end(&end_row, &end_column) == 1) {
        printf("Ende gefunden\n");
    } else {
        printf("Kein Ende gefunden\n");
    }
}