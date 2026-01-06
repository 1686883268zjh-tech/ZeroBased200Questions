#include <stdio.h>
int main()
{
    int n,t;
    while (scanf("%d", &n) != EOF)
    {
        t=1;
        int s[n][n];
        for (int i = 0; i <=n-1;i++)
        {
            for(int j=0;j<=i;j++){
                s[i-j][j]=t;
                t+=1;
            }
        }
        for (int i = 0; i <=n-1;i++)
        {
            for(int j=0;j<=n-i-1;j++){
                printf("%d ",s[i][j]); 
            }
            printf("\n");
        }
    }
    return 0;
}