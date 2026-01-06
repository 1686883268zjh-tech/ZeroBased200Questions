#include<stdio.h>
int main()
{
    int m, n, t, r, l, o, d;
    while (scanf("%d%d", &m, &n) != EOF)
    {
        t = 1;
        int s[m][n];
        r = n - 1;
        l = 0;
        o = 0;
        d = m - 1;
        while (l <= r && o <= d)
        {
            if (l <= r && o <= d)
            {
                for (int j1 = l; j1 <= r; j1++)
                {
                    s[o][j1] = t;
                    t++;
                }
                o++;
            }
            if (l <= r && o <= d)
            {
                for (int j2 = o; j2 <= d; j2++)
                {
                    s[j2][r] = t;
                    t++;
                }
                r = r - 1;
            }
            if (l <= r && o <= d)
            {
                for (int j3 = r; j3 >= l; j3 = j3 - 1)
                {
                    s[d][j3] = t;
                    t++;
                }
                d = d - 1;
            }
            if (l <= r && o <= d)
            {
                for (int j4 = d; j4 >= o; j4 = j4 - 1)
                {
                    s[j4][l] = t;
                    t++;
                }
                l++;
            }
        }

        for (int i = 0; i <= m - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                printf("%2d ", s[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}