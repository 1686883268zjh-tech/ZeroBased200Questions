#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
    char s[105];
    int is_word;
    int t;
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        t = 0;
        is_word = 0;
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        for (int i = 0; i <= len - 1; i++)
        {
            if (isalpha(s[i]) && is_word == 0)
            {
                is_word = 1;
                t += 1;
            }
            if (isspace(s[i]) && is_word == 1)
            {
                is_word = 0;
            }
        }
        printf("%d\n",t);
    }
}