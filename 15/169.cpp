#include<stdio.h>
int max(int x, int y)
{
    if (x >= y)
    {
        return x;
    }else
    {
        return y;
    }
}
int main()
{
    int a, b, c;
    int is_first = 1;
    while (scanf("%d%d%d", &a, &b, &c) != EOF)
    {
        if (max(a, b) >= max(b, c))
        {
            if(is_first)
            {
                printf("%d", max(a, b));
                is_first = 0;
            }else
            {
                printf("\n%d", max(a, b));
            }
        }else if(max(a, b) < max(b, c))
        {
            if(is_first)
            {
                printf("%d", max(b, c));
                is_first = 0;
            }else
            {
                printf("\n%d", max(b, c));
            }
        }
    }
}