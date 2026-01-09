//规定输入的字符串中只包含字母和*号，请将字符串中的前导*号全部删除，中间和尾部的*号不删除。
#include <iostream>
#include <string>

int main()
{
    std::string line;
    while (std::getline(std::cin, line))
    {
        while(line[0] == '*')
        {
            line.erase(0, 1);
        }
        std::cout << line <<std::endl;
    }
}