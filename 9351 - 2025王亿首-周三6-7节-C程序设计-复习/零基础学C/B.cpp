//输入一串字符，统计这串字符里的字母个数，数字个数，空格字数以及其他字符(最多不超过100个字符）
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <iostream>
#include<string>

int main()
{
    std::string str;
    while (std::getline(std::cin, str))
    {
        int alpha_nums = 0, number_nums = 0, space_nums = 0, other_nums = 0;
        for (int i = 0; str[i] != '\0'; i++)
        {
            if (isalpha(str[i]))
            {
                alpha_nums += 1;
            }
            else if (isdigit(str[i]))
            {
                number_nums += 1;
            }
            else if (isspace(str[i]))
            {
                space_nums += 1;
            }
            else
            {
                other_nums += 1;
            }
        }
        printf("%d %d %d %d\n", alpha_nums, number_nums, space_nums, other_nums);
    }
}