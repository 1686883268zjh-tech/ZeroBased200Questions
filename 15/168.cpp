#include <stdio.h>
#include <string.h>
int countdigit(long long x, int y)
{
    if (x == 0 && y == 0)
    {
        return 1;
    }
    long long t = x;
    int times = 0;
    while (t > 0)
    {
        if (t % 10 == y)
        {
            times += 1;
        }
        t = t / 10;
    }
    return times;
}
int main()
{
    long long n;
    int t;
    int is_first = 1;
    while (scanf("%lld%d", &n, &t) != EOF)
    {
        if (is_first)
        {
            printf("%d", countdigit(n, t));
            is_first = 0;
        }
        else
        {
            printf("\n%d", countdigit(n, t));
        }
    }
}