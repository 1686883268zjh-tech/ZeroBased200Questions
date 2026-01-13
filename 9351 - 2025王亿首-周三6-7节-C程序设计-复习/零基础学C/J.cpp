#include <iostream>

int main()
{
    int n;
    std::cin >> n;
    int ans[25];
    int t = 0;
    while (n > 0)
    {
        ans[t] = n % 8;
        n = n / 8;
        t += 1;
    }
    for (int i = t - 1; i >= 0; i = i - 1)
    {
        std::cout << ans[i];
    }
}