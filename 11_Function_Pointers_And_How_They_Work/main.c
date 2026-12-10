#include <stdio.h>

void myfunc(void)
{
    printf("Hello world!\n");
}

void testfunk(void)
{
    printf("Test function!\n");
}

int mysum(int a, int b)
{
    return a + b;
}

int main(int argc, char** argv)
{
    // myfunc();
    // void(*ptr)() = &testfunk; 
    // ptr is a pointer to a function that takes no arguments and returns void, and it is initialized to the address of the function myfunc
    // ptr(); // Call the function through the pointer
    // void(*ptr2)() = &testfunk; 
    // ptr2 is a pointer to a function that takes no arguments and returns void, and it is initialized to the address of the function testfunk
    // ptr2(); // Call the function through the pointer

    int(*ptr3)(int, int) = &mysum; 
    // ptr3 is a pointer to a function that takes two int arguments and returns an int, 
    // and it is initialized to the address of the function mysum
    int result = ptr3(10, 5); // Call the function through the pointer
    printf("Result: %i\n", result);
    return 0;
}