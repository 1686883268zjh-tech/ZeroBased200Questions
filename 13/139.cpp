#include <stdio.h>
char s[9];
int main()
{
    while (gets(s))
    {
        printf("I am ");
        for (int i = 0; s[i] != '\0'; i++)
        {
            printf("%c", s[i]);
        }
        printf(",yes,I can!");
    }
}