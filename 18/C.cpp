#include <iostream>

int main()
{
    int weight;
    int is_urgent;
    int totalFee = 0;
    std::cin >> weight >> is_urgent;
    totalFee += 5 * is_urgent;
    if (weight <= 2000)
    {
        totalFee += 10;
    }else 
    {
        totalFee += 10 + ((weight - 2000 + 499)) / 500 * 4 - (weight / 5000) * 5;
    }
    std::cout << totalFee;
}