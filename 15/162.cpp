#include <stdio.h>
long long Factorial(int x)
{
    long long t = 1;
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
        long long sum = 0;
        while (n > 0)
        {
            sum += Factorial(n);
            n = n - 1;
        }
        printf("%lld\n", sum);
    }
}