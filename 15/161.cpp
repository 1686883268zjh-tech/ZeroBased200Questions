#include <stdio.h>
int Factorial(int x)
{
    int t = 1;
    while (x >= 1)
    {
        t = t * x;
        x = x - 1;
    }
    return t;
}
int main()
{
    int n;
    while (scanf("%d", &n) != EOF)
    {
        printf("%d\n", Factorial(n));
    }
}