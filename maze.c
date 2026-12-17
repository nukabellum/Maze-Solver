#include <stdio.h>
#include "maze.h"

/* Max. Labyrinthgroesse definieren */
#define MAX_ROWS 100
#define MAX_COLUMNS 100

/* 2D-Array zur Darstellung von Labyrinthen */
static char grid[MAX_ROWS][MAX_COLUMNS];
static int rows = 0;

void read_maze(void) {
    int currChar; // aktuelles Zeichen
    int row = 0;
    int column = 0;
    
    while ((currChar = getchar()) != EOF) {
        if (currChar == '\n') { // für Zeilenumbrüche
            grid[row][column] = '\0';
            row = row + 1;
            column = 0;
        } else {
            grid[row][column] = currChar; // aktuelles Zeichen in Raster reinkopieren
            column = column + 1;
        }
    }
    if (column > 0) {
            grid[row][column] = '\0';
            row = row + 1;
        }

        rows = row; // Variable der Funktion in globale Variable setzen, damit print_maze die Anzahl an Reihen kennt

}

void print_maze(void) {
    int row = 0;
    printf("Das geloeste Labyrinth (Platzhalter test)\n");
    while (row < rows) {
        printf("%s\n", grid[row]);
        row = row + 1;
    }
}