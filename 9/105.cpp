#include <stdio.h>
int main()
{
    int n;
    int s[21];
    while (scanf("%d", &n) != EOF)
    {
        for (int i = 0; i <= n - 1; i++)
        {
            scanf("%d", &s[i]);
        }
        for (int i = 1; i <= n - 1; i++)
        {
            printf("%d ", s[i]);
        }
        printf("%d\n", s[0]);
    }
}