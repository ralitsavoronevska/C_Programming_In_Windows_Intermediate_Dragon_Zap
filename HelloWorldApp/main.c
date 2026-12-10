// gcc ./main.c -o ./main => creates an executable file called main
// ./ means this directory

#include <stdio.h>

int mysum(int a, int b);

int main(int argc, char** argv)
{
    int result = mysum(10, 5);
    printf("%i + %i = %i\n", 10, 5, result);
    return 0;
}

void myfunc(void)
{
    printf("My func called!\n");
    return;
}

int mysum(int a, int b)
{
    return a + b;
}