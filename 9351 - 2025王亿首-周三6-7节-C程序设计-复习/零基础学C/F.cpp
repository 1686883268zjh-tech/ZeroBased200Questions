#include<iostream>

int main()
{
    int n;
    std::cin >> n;
    int max = 0, min = 150;
    int input;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> input;
        if (input > max)
        {
            max = input;
        }
        if (input < min)
        {
            min = input;
        }
    }
    std::cout << max << ' ' << min;
}