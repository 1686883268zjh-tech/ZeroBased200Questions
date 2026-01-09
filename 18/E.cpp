#include<iostream>
#include<vector>

int main()
{
    std::vector<int>Fib(46);
    Fib[0] = 1;
    Fib[1] = 1;
    for (int i = 2; i < 46; i++)
    {
        Fib[i] = Fib[i - 1] + Fib[i - 2];
    }

    int T;
    std::cin >> T;

    for (int i = 1; i <= T; i++)
    {
        int n;
        std::cin >> n;
        int ans = 0;
        for (int j = 0; j < 46; j++)
        {
            if (Fib[j] < n && Fib[j] % 2 == 0)
            {
                ans += Fib[j];
            }
        }
        if (i == 1)
        {
            printf("%d", ans);
        }else
        {
            printf("\n%d", ans);
        }
    }
    
}