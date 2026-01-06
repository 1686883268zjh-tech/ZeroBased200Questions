#include <stdio.h>
int main()
{
    int n;
    int s[102];
    while (scanf("%d", &n) != EOF)
    {
        for (int i = 0; i <= n - 1; i++)
        {
            scanf("%d", &s[i]);
        }
        int min_tem = s[0];
        int min_index = 0;
        for (int i = 1; i <= n - 1; i++)
        {
            if (s[i] < min_tem)
            {
                min_tem = s[i];
                min_index = i;
            }
        }
        int t = s[0];
        s[0] = s[min_index];
        s[min_index] = t;
        for (int i = 0; i <= n - 1; i++)
        {
            printf("%d ", s[i]);
        }
        printf("\n");
    }
}