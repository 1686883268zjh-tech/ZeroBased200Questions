#include <iostream>

int main()
{
    int n;
    while (std::cin >> n)
    {
        int ans[n][n];
        int t = 1;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j <= i; j++)
            {
                ans[i - j][j] = t;
                t += 1;
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n - i; j++)
            {
                std::cout << ans[i][j] << ' ';
            }
            std::cout << '\n';
        }
    }
}