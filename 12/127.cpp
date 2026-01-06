#include <stdio.h>
int main()
{
    int n, t;
    while (scanf("%d", &n) != EOF)
    {
        int s[n][n];
        t = 0;
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j <= i - 1; j++)
            {
                t += s[i - 1][j];
            }
        }
        printf("%d\n", t);
    }
}