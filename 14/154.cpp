#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
    char s[105];
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        for (int i = 0; i <= len - 1; i++)
        {
            if (isupper(s[i]))
            {
                s[i] = 'A' + 'Z' - s[i];
            }
        }
        for (int i = 0; i <= len - 1; i++)
        {
            printf("%c", s[i]);
        }
        printf("\n");
    }
}