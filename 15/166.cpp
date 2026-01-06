#include<stdio.h>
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
long long Conbination(int x,int y)
{
    return Factorial(x)/(Factorial(y)*Factorial(x - y));
}
int main()
{
    int n, m;
    while (scanf("%d%d", &n, &m) != EOF)
    {
        printf("%lld\n", Conbination(n, m));
    }
}