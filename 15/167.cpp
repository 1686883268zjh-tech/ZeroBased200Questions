#include<stdio.h>
#include<math.h>
int Perfect_num(int x)
{
    int t = 1;
    int tem_x = x - 1;
    while (tem_x > 1)
    {
        if (x % tem_x == 0)
        {
            t +=tem_x;
        }
        tem_x -= 1;
    }
    if (t == x)
    {
        return 1;
    }else
    {
        return 0;
    }
}
int main()
{
    int x, y;
    while (scanf("%d%d", &x, &y) != EOF)
    {
        int is_first = 1;
        for (int i = x; i <= y; i++)
        {
            if(Perfect_num(i))
            {
                if (is_first == 1)
                {
                    printf("%d", i);
                    is_first = 0;
                }else
                {
                    printf(" %d", i);
                }
            }
        }
        printf("\n");
    }
}