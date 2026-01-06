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
        int is_prime = 1;
        if (x == 0 && y == 0)
        {
            break;
        }
        for (int i = x; i <= y; i++)
        {
            if (!prime(i*i+i+41))
            {
                printf("Sorry\n");
                is_prime = 0;
                break;
            }
        }
        if (is_prime)
        {
            printf("Ok\n");
        }
    }
} 
