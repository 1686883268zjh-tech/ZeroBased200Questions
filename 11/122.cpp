#include <stdio.h>
int Combination(int a, int b)
{
    long long t = 1;
    for (int i1 = 1; i1 <= a; i1++)
    {
        t *= i1;
    }
    for (int j1 = 1; j1 <= b; j1++)
    {
        t = t / j1;
    }
    for (int k1 = 1; k1 <= a - b; k1++)
    {
        t = t / k1;
    }
    return t;
}

int main()
{
    int n;
    while (scanf("%d", &n) != EOF)
    {
        printf("1 \n");
        for (int i = 1; i <= n-1; i++)
        {
            for (int j = 0; j <= i; j++)
            {
                printf("%d ",Combination(i,j));
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}