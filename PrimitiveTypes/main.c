#include <stdio.h>

int main(int argc, char** argv)
{
    char c = 'A';
    short b = 999;
    int m = 99;
    long n = 999;
    float f = 3.40f;
    double e = 8.87; // for currency, use double, not float

    unsigned char a = 30; // unsigned can\t be negative, so it can hold a larger positive value than a signed char
    // any type of data type can be unsigned, but it is most commonly used with char and int
    // by default all data types are signed, meaning they can hold both positive and negative values

    printf("char: %c\n", c);
    printf("short: %i\n", b);
    printf("int: %i\n", m);
    printf("long: %li\n", n);
    printf("float: %f\n", f);
    printf("double: %f\n", e);
    printf("unsigned char: %i\n", a);
    return 0;
}