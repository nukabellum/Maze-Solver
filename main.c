#include <stdio.h>
#include "maze.h"

int main(int argc, char* argv[]) {
    printf("Gib das zu loesende Labyrinth ein:\n");
    read_maze();
    print_maze();
}