#include <iostream>
#include <algorithm>

struct magnate
{
    char name[20];
    double property;
};

bool compare(magnate a, magnate b)
{
    return a.property > b.property;
}

int main()
{
    int n, k;
    std::cin >> n >> k;
    magnate candidates[n];
    for (int i = 0; i < n; i++)
    {
        std::cin >> candidates[i].name >> candidates[i].property;
    }
    std::sort(candidates, candidates + n, compare);
    for (int i = 0; i < k; i++)
    {
        std::cout << candidates[i].name << ' ' << candidates[i].property << '\n';
    }
}