#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[105];
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        for (int i = 0; i <= strlen(s)-1; i++)
        {
            if (isalpha(s[i]))
            {
                printf("%c", s[i]);
            }
        }
        printf("\n");
    }
}