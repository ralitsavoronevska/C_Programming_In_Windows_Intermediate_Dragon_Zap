#include <stdio.h>

int main(int argc, char** argv)
{
    int a = 50;
    int b = 20;
    int* p = &a; // p is a pointer to an integer, and it is initialized to the address of the variable a
    // *p = 20; // *p is the value of the variable a, which is stored in the stack memory, and it is set to 20
    // argc is the number of arguments passed to the program, including the program name itself
    // argc is a stack variable, so it is stored in the stack memory, which is a region of memory that is used for storing local variables and function call information
    // argv is an array of strings (char pointers) that contains the arguments passed to the program, including the program name itself

    // printf("%p\n", &argc);
    //printf("%p\n", &argv);
    // printf("%i\n", &a); // &a is the address of the variable a, which is stored in the stack memory
    // printf("%i\n", a); //  a is the value of the variable a, which is stored in the stack memory
    // printf("%p\n", p); // p is the address of the variable a, which is stored in the stack memory
    // printf("%i\n", *p); // *p is the value of the variable a, which is stored in the stack memory

    // char buf[20];
    // char* ptr = buf; // ptr is a pointer to a char, and it is initialized to the address of the first element of the array buf

    // ptr[0] = 'A'; 
    // ptr[1] = 'B'; 
    // ptr[2] = 'C'; 

    // printf("%c", buf[1]);

    int** p2 = &p;
    *p2 = &b; // *p2 is the value of the variable p, which is stored in the stack memory, and it is set to the address of the variable b
    // **p2 = 30; // **p2 is the value of the variable b, which is stored in the stack memory, and it is set to 30
    printf("%i\n", *p); // *p is the value of the variable b, which is stored in the stack memory, and it is set to 20
    printf("%i\n", b); // b is the value of the variable b, which is stored in the stack memory, and it is set to 20
    int*** p3 = &p2;

    ***p3 = 25; // ***p3 is the value of the variable a, which is stored in the stack memory, and it is set to 25
    printf("%i\n", a);
    return 0;
}