#include <stdio.h>
#include <ctype.h>
int main()
{
    char s[100];
    int letter_count, digit_count, space_count, other_count;
    while (gets(s))
    {
        letter_count = 0;
        digit_count = 0;
        space_count = 0;
        other_count = 0;
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (isalpha(s[i]))
            {
                letter_count++;
            }
            else if (isdigit(s[i]))
            {
                digit_count++;
            }
            else if (s[i] == ' ')
            {
                space_count++;
            }
            else
            {
                other_count++;
            }
        }
        printf("%d %d %d %d\n", letter_count, digit_count, space_count, other_count);
    }

    return 0;
}