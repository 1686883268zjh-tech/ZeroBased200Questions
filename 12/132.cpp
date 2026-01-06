#include <stdio.h>
int main()
{
    int n;
    float t;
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
        for (int i = 0; i <= n - 2; i++)
        {
            t += s[0][i];
        }
        for (int i = 0; i <= n - 2; i++)
        {
            t += s[i][n - 1];
        }
        for (int i = n - 1; i >= 1; i = i - 1)
        {
            t += s[n - 1][i];
        }
        for (int i = n - 1; i >= 1; i = i - 1)
        {
            t += s[i][0];
        }
        printf("%.2f\n", t / (4 * n - 4));
    }
    return 0;
}