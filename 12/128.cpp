#include <stdio.h>
#include <string.h>
int main()
{
    int T, m1, n1, m2, n2, t;
    char c[5];
    scanf("%d", &T);
    while (T > 0)
    {
        T = T - 1;
        scanf("%d%d", &m1, &n1);
        int s1[m1][n1];

        for (int i = 0; i <= m1 - 1; i++)
        {
            for (int j = 0; j <= n1 - 1; j++)
            {
                scanf("%d", &s1[i][j]);
            }
        }
        scanf("%d%d", &m2, &n2);
        int s2[m2][n2];
        for (int i = 0; i <= m2 - 1; i++)
        {
            for (int j = 0; j <= n2 - 1; j++)
            {
                scanf("%d", &s2[i][j]);
            }
        }
        while (scanf("%5s", c) == 1)
        {
            if (strcmp(c, "end") == 0)
            {
                break;
            }
            if (strcmp(c, "+") == 0)
            {
                int ans_s[m1][m2];
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n1 - 1; j++)
                    {
                        ans_s[i][j] = s1[i][j] + s2[i][j];
                    }
                }
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n1 - 1; j++)
                    {
                        printf("%d ", ans_s[i][j]);
                    }
                    printf("\n");
                }
                //printf("\n");
                continue;
            }
            if (strcmp(c, "-") == 0)
            {
                int ans_s[m1][m2];
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n1 - 1; j++)
                    {
                        ans_s[i][j] = s1[i][j] - s2[i][j];
                    }
                }
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n1 - 1; j++)
                    {
                        printf("%d ", ans_s[i][j]);
                    }
                    printf("\n");
                }
                //printf("\n");
                continue;
            }
            if (strcmp(c, "*") == 0)
            {
                int ans_s[m1][n2];
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n2 - 1; j++)
                    {
                        t = 0;
                        for (int k = 0; k <= m2 - 1; k++)
                        {
                            t += s1[i][k] * s2[k][j];
                        }
                        ans_s[i][j] = t;
                    }
                }
                for (int i = 0; i <= m1 - 1; i++)
                {
                    for (int j = 0; j <= n2 - 1; j++)
                    {
                        printf("%d ", ans_s[i][j]);
                    }
                    printf("\n");
                }
                //printf("\n");
                continue;
            }
            if (strcmp(c, "=") == 0)
            {
                for (int i = 0; i <= m2 - 1; i++)
                {
                    for (int j = 0; j <= n2 - 1; j++)
                    {
                        s1[i][j] = s2[i][j];
                    }
                }
                //printf("\n");
                continue;
            }
        }
    }
    return 0;
}