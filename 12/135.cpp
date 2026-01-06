#include <stdio.h>
int main()
{
    int m, n;
    float t, d;
    while (scanf("%d%d%f", &m, &n, &d) != EOF)
    {
        int s[m][n];
        t = 0;
        for (int i = 0; i <= m - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        for (int i = 0; i <= m - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                if (s[i][j] != 0)
                {
                    t += 1;
                }
            }
        }
        if (t / (m * n) < d)
        {
            printf("%d %d\n", m, n);
            for (int i = 0; i <= m - 1; i++)
            {
                for (int j = 0; j <= n - 1; j++)
                {
                    if (s[i][j] != 0)
                    {
                        printf("%d %d %d\n", i, j, s[i][j]);
                    }
                }
            }
        }
        else
        {
            printf("%d %d\n", m, n);
            for (int i = 0; i <= m - 1; i++)
            {
                for (int j = 0; j <= n - 1; j++)
                {
                    printf("%d ", s[i][j]);
                }
                printf("\n");
            }
        }
    }
    return 0;
}