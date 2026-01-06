#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[100];
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        int index;
        for (int i = 0;i <= len - 1; i++)
        {
            if(isalpha(s[i]))
            {
                index = i;
                break;
            }
        }
        for (int i = index; i <= len - 1; i++)
        {
            printf("%c", s[i]);
        }
        printf("\n");
    }
}