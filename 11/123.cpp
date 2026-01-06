#include <stdio.h>
int main()
{
    int n;
    int found;
    while (scanf("%d", &n) != EOF)
    {
        int s[n][n];
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                scanf("%d", &s[i][j]);
            }
        }
        found =0;
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - 1; j++)
            {
                int is_col_min = 1;
                for (int k = 0; k <= n - 1; k++)
                {
                    if (s[k][j] < s[i][j])
                    {
                        is_col_min = 0;
                        break;
                    }
                }
                int is_col_max = 1;
                if (is_col_max)
                {
                    for (int l = 0; l <= n - 1; l++)
                    {
                        if (s[i][l] > s[i][j])
                        {
                            is_col_max = 0;
                            break;
                        }
                    }
                }
                if(is_col_max&&is_col_min){
                    found =1;
                    printf("%d %d",i,j);
                }
            }
        }
        if(found==0){
            printf("NO");
        }
        printf("\n"); 
    }
    return 0;
}