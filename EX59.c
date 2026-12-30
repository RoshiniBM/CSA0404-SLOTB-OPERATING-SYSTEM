#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int square(int x)
{
    return x * x;
}

int main()
{
    printf("add(4, 5) = %d\n", add(4, 5));
    printf("square(6) = %d\n", square(6));

    return 0;
}