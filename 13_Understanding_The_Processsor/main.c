#include <stdio.h>

#define TEST
#ifdef TEST
void test(void)
{

}
#endif

// macro or preprocessor function
#define ABC(x, y) printf("%i %i", x, y)

int main(int argc, char** argv)
{
    test();
    ABC(5, 10);
    return 0;
} 