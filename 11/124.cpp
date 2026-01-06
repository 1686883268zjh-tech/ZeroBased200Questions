#include <stdio.h>
#include<stdlib.h>
int main()
{
    int m, n,d1,d2;
    while (scanf("%d%d", &m, &n) != EOF)
    {
        int s[m][n];
        for (int i = 0; i <= m - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        d1=0;
        d2=0;
        for (int i = 0; i <= m - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                if(abs(s[i][j])>abs(s[d1][d2])){
                    d1=i;
                    d2=j;
                }
            }
        }
        printf("%d %d %d\n",d1+1,d2+1,s[d1][d2]);
    }
}