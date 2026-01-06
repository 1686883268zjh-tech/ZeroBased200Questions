#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int s[n];
        int ans_s[n][2];
        int index = 1;
        for (int i = 0; i <= n - 1; i++)
        {
            scanf("%d",&s[i]);
        }
        ans_s[0][0] = s[0];
        ans_s[0][1] = 1;
        for (int i = 1; i <= n - 1; i++)
        {
            int is_used = 0;
            for (int j = 0; j <= index - 1; j++)
            {
                if(ans_s[j][0] == s[i])
                {
                    ans_s[j][1] += 1;
                    is_used = 1;
                    break;
                }
            }
            if (!is_used)
            {
                ans_s[index][0] = s[i];
                ans_s[index][1] = 1;
                index += 1;
            }
        }
        int  t = ans_s[0][1];
        int t_index = 0;
        for (int i = 0; i <= index - 1 ; i++)
        {
            if (ans_s[i][1] > t)
            {
                t = ans_s[i][1];
                t_index = i;
            }
        }
        printf("%d\n",ans_s[t_index][0]);
    }
}