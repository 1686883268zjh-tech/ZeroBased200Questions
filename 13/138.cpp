#include <stdio.h>
int main()
{
    char s[101];
    char max;
    while (gets(s))
    {
        max = s[0];
        for (int i = 1; s[i] != '\0'; i++)
        {
            if (s[i] > max)
            {
                max = s[i];
            }
        }
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] == max)
            {
                printf("%c(max)", s[i]);
            }
            else
            {
                printf("%c", s[i]);
            }
        }
        printf("\n");
    }
    return 0;
}