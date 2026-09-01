#include<stdio.h>
int suma(int, int);

int main()
{
    int a, b, c;
    a = 3;
    b = 5;
    c = suma(a, b);
    printf("%d\n", c);
}

int suma(int x, int y)
{
    return (x + y);
}
