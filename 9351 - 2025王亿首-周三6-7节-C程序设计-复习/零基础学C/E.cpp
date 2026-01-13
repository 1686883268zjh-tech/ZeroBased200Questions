#include<iostream>

long long Recursion(int x, long long t)
{
    if (x > 0)
    {
        t  = t * 2 + 1;
        x = x - 1;
        return Recursion(x, t);
    }
    return t;
}

int main()
{
    int n;
    std::cin >> n;
    std::cout << 2 * Recursion(n, 0) << std::endl;
}