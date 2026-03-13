#include<stdio.h>

int cuad(int);

int main()
{
    int a;
    scanf("%d", &a);
    printf("%d\n", cuad(a));
}

int cuad(int a)
{
    return (a * a);
}
