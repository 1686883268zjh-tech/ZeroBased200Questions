#include <stdio.h>
int prime(int x)
{
    if (x <= 1)
    {
        return 0;
    }
    int t = x - 1;
    while (t > 1)
    {
        if (x % t == 0)
        {
            return 0;
        }
        t = t - 1;
    }
    return 1;
}
int main()
{
    int x, y;
    
    while (scanf("%d%d", &x, &y) != EOF)
    {
        int is_first = 1;
        for (int i = x; i <= y; i++)
        {
            if (prime(i))
            {
                if (is_first == 1)
                {
                    printf("%d", i);
                    is_first = 0;
                }else
                {
                    printf(" %d",i);
                }
            }
        }
        printf("\n");
    }
}