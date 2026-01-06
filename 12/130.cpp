#include <stdio.h>
int main()
{
    int n, m;
    while (scanf("%d%d", &n, &m) != EOF)
    {
        int s[n][n];
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        for(int i=0;i<=n-1;i++){
            for(int j=i;j<=n-1;j++){
                s[i][j]=m*s[i][j];
            }
        }
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                printf("%d ",s[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}