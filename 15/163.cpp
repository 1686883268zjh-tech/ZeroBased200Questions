#include <stdio.h>
int prime(int x)
{
    if (x <= 1)
    {
        return 0;
    }
    int t = x - 1;
    while (t > 1)
    {
        if (x % t == 0)
        {
            return 0;
        }
        t = t - 1;
    }
        return 1;

}
int main()
{
    int n;
    int t;
    while (scanf("%d", &n) != EOF)
    {
        t = prime(n);
        if (t)
        {
            printf("Yes\n");
        }else
        {
            printf("No\n");
        }
    }
}