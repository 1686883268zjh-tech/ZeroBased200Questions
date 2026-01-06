#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    int n;
    scanf("%d", &n);
    getchar();
    char s[53];
    while (n-- > 0)
    {
        fgets(s, sizeof(s), stdin);
        s[strcspn(s, "\n")] = '\0';
        int is_identifier = 1;
        int len = strlen(s);
        if (!isalpha(s[0]))
        {
            if (s[0] != '_')
            {
                printf("no\n");
                continue;
            }
        }
        for (int i = 1; i < len; i++)
        {
            if (!isalpha(s[i]))
            {
                if (!isdigit(s[i]))
                {
                    if (s[i] != '_')
                    {
                        is_identifier = 0;
                    }
                }
            }
        }
        if (is_identifier)
        {
            printf("yes\n");
        }
        else
        {
            printf("no\n");
        }
    }
}