#include <iostream>
#include <string>

int main()
{
    std::string str;
    int n;
    std::cin >> n;
    std::cin.ignore();
    std::getline(std::cin, str);
    int len = str.length();
    std::string ans(len, ' ');
    n = n % len;
    for (int i = 0; i < len - n; i++)
    {
        ans[i + n] = str[i];
    }
    for (int i = 0; i < n; i++)
    {
        ans[i] = str[len - n + i];
    }
    std::cout << ans;
}