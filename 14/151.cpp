#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char showed_up[28];
    char s[105];
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        int index = 0;
        for (int i = 0; i <= len - 1; i++)
        {
            if (isupper(s[i]))
            {
                int is_single = 1;
                for (int j = 0; j <= index - 1; j++)
                {
                    if (s[i] == showed_up[j])
                    {
                        is_single = 0;
                        break;
                    }
                }
                if (is_single)
                {
                    showed_up[index] = s[i];
                    index += 1;
                }
            }
        }
        for (int i = 0; i <= index - 1; i++)
        {
            if (i != 0)
            {
                printf(" %c", showed_up[i]);
            }else 
            {
                printf("%c", showed_up[0]);
            }
        }
        printf("\n");
    }
}