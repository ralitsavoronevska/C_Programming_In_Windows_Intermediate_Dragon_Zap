#include <stdio.h>

int main(int argc, char** argv)
{
    char map[20][20]; // 2D array, 20 rows and 20 columns
    int y, x = 30;
    map[0][0] = 65; // 'A'
    map[1][3] = 30;
    map[3][4] = 30;
    map[y][x];

    printf("map[0][0]: %c\n", map[0][0]);
    return 0;
}