#include <stdio.h>
int main()
{
    int n;
    while (scanf("%d", &n) != EOF)
    {
        int s1[n][n];
        int s2[n][n];
        int ans_s[n][n];
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s1[i][j]);
                s2[j][i] = s1[i][j];
            }
        }
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                ans_s[i][j] = s2[i][j] + s1[i][j];
                printf("%d ", ans_s[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}