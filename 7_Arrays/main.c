#include <stdio.h>

int main(int argc, char** argv) 
{
    char name[20];
    // int i = 50;
    name[0] = 'A';
    name[1] = 'B';
    name[2] = 'C';
    name[19] = 'D'; 
    // name[i] = 'E'; // this will cause a segmentation fault because the index is out of bounds
    // or the so called buffer overflow / buffer overrun, which is a common security vulnerability

    int abc[30];
    abc[0] = 55;
    abc[1] = 22;
    printf("name: %c", name[0]);
    return 0;
}