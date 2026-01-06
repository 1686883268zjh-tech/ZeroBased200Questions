#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int n;
    std::cin >> n;
    std::vector<long long> ai(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> ai[i];
    }
    sort(ai.begin(), ai.end());
    int max_num = 1, min_num = 1;
    int i = 1;
    while (ai[i] == ai[0])
    {
        min_num += 1;
        i = i + 1;
    }
    int j = n - 2;
    while (ai[j] == ai[n - 1])
    {
        max_num += 1;
        j = j - 1;
    }
    if (max_num > min_num)
    {
        for (int k = 1; k <= min_num; k++)
        {
            if (k != 1)
            {
                std::cout << ai[0] << " " << ai[n - 1] << std::endl;
            }else
            {
                std::cout << ai[0] << " " << ai[n - 1];
            }
        }
    }
    else
    {
        for (int k = 1; k <= max_num; k++)
        {
            if (k != 1)
            {
                std::cout << " " << ai[0] << " " << ai[n - 1] << std::endl;
            }else
            {
                std::cout << ai[0] << " " << ai[n - 1];
            }
        }
    }
}