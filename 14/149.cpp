#include <stdio.h>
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
            for (int j = 0; j <= len - i - 1; j++)
            {
                if (s[j] < s[j + 1])
                {
                    char t = s[j];
                    s[j] = s[j + 1];
                    s[j + 1] = t;
                }
            }
        }
        for (int i = len-1; i >=0; i--)
        {
            printf("%c", s[i]);
        }
        printf("\n");
    }
}