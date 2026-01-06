#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{

    int n;
    while (scanf("%d", &n) != EOF)
    {
        //getchar();

        char s[n][90];
        for (int i = 0; i <= n - 1; i++)
        {
           scanf(" %[^\n]", s[i]);
        }
        for (int i = 0; i <= n - 1; i++)
        {
            for (int j = 0; j <= n - i - 2; j++)
            {
                if (strcmp(s[j], s[j + 1]) > 0)
                {
                    char temp[105];
                    strcpy(temp, s[j + 1]);
                    strcpy(s[j + 1], s[j]);
                    strcpy(s[j], temp);
                }
            }
        }
        for (int i = 0; i <= n - 1; i++)
        {
            if (i != 0)
            {
                printf("\n%s", s[i]);
            }
            else
            {
                printf("%s", s[i]);
            }
        }
    }
}