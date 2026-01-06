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
                if (s[i] <= 'U')
                {
                    s[i] = s[i] + 5;
                }
                else
                {
                    s[i] = 'A' + 4 - ('Z' - s[i]);
                }
            }
            else if (islower(s[i]))
            {
                if (s[i] <= 'u')
                {
                    s[i] = s[i] + 5;
                }
                else
                {
                    s[i] = 'a' + 4 - ('z' - s[i]);
                }
            }
        }
        for (int i = 0; i <= len -1; i++)
        {
            printf("%c",s[i]);
        }
        printf("\n");
    }
}