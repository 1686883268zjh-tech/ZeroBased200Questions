#include <stdio.h>
int main()
{
    int n,t;
    while (scanf("%d%d", &t, &n) != EOF)
    {
        int s[n];
        for (int i = 0; i <= n - 1; i++)
        {
            scanf("%d",&s[i]);
        }
        bool is_founded = false;
        for (int i = 0; i <= n - 1; i++)
        {
            if (s[i] == t)
            {
                printf("%d\n", i);
                is_founded = true;
                break;
            }
        }
        if (!is_founded)
        {
            printf("Not Found\n");
        }
    }
}