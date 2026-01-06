#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[100];
    while (scanf("%s", s) != EOF)
    {
        int len = strlen(s);
        int index_front = -1;
        int index_behind = -1;
        for (int i = 0; i <= len -1; i++)
        {
            if (isalpha(s[i]))
            {
                index_front = i;
                break;
            }
        }

        for (int i = len - 1; i >= 0; i--)
        {
            if (isalpha(s[i]))
            {
                index_behind = i;
                break;
            }
        }

        for (int i = 0; i < index_front; i++){
            printf("*");
        }
        for (int i = index_front; i <= index_behind; i++)
        {
            if (isalpha(s[i]))
            {
                printf("%c", s[i]);
            }
        }
        for (int i = index_behind + 1; i < len; i++){
            printf("*");
        }
        printf("\n");

    }
}