#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            std::cout << ' ';
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            std::cout << '+';
        }
        std::cout << '\n';
    }

    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            std::cout << ' ';
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            std::cout << '+';
        }
        std::cout << '\n';
    }

    for (int i = 1; i <= n + 1; i++)
    {
        for (int j = 1; j <= n - 1; j++)
        {
            std::cout << ' ';
        }
        std::cout << '+'<< std::endl;
    }
}