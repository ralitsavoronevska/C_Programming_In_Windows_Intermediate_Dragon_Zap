#include <stdio.h>

struct mystruct
{
    int a;
    char b;
};

void print_struct(struct mystruct* s)
{
    printf("%i %c\n", s->a, s->b);
}

int main(int argc, char** argv)
{
    struct mystruct s;
    s.a = 50;
    s.b = 'C';
    print_struct(&s);
    return 0;
}