/*定义并调用函数countdigit(number, digit)
它的功能是统计整数number中数字digit的个数
如countdigit(10090, 0)的返回值是3
在主函数中定义并调用该函数
统计任意一个输入整数中某数字的个数。*/

#include<iostream>

int countdigit(long long number, int digit)
{
    if (number == 0 && digit == 0)
    {
        return 1;
    }
    int count = 0;
    while (number != 0)
    {
        if (number % 10 == digit)
        {
            count += 1;
        }
        number = number / 10;
    }
    return count;
}

int main()
{
    long long m;
    int n;
    while (std::cin >> m >> n)
    {
        std::cout << countdigit(m, n) << std::endl;
    }
}