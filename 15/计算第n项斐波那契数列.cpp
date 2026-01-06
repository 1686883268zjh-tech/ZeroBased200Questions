#include<stdio.h>
int get_fib_n(int x)
{
    int a = 1;
    int b = 1;
    for (int i = 1; i < x; i++)
    {
        int t = b;
        b = a + b;
        a = t;
    }
    return a;
}
int main()
{
    int n;
    int is_first = 1;
    while (scanf("%d", &n) != EOF)
    {
        if(is_first)
        {
            printf("%d", get_fib_n(n));
            is_first = 0;
        }else
        {
            printf("\n%d", get_fib_n(n));
        }
    }
}