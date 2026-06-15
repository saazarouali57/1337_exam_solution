#include <stdio.h>

void f(int **p)
{
    int b = 20;
    *p = &b;
}

int main()
{
    int a = 10;
    int *p = &a;

    f(&p);
   printf("\n");
    printf("%d\n", *p);
} 
