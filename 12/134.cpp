#include <stdio.h>
int main()
{
    int n, t;
    while (scanf("%d", &n) != EOF)
    {
        t = 0;
        int s[n][n];
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                if (s[i][j] != s[j][i])
                {
                    t += 1;
                }
            }
        }
        if (t > 0)
        {
            printf("No\n");
        }
        else
        {
            printf("Yes\n");
        }
    }
    return 0;
}