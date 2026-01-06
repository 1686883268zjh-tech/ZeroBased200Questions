#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[100];
    char ans_s[100];
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        int index;
        for (int i = len - 1; i >= 0; i = i - 1)
        {
            if (isalpha(s[i]))
            {
                index = i;
                break;
            }
        }
        int j = 0;
        for (int i = 0; i <= index; i++)
        {
            if (isalpha(s[i]))
            {
                ans_s[j] = s[i];
                j += 1;
            }
        }
        for (int i = 0; i <= j - 1; i++)
        {
            printf("%c", ans_s[i]);
        }
        for (int i = 1; i <= len - index - 1; i++)
        {
            printf("*");
        }
        printf("\n");
    }
}