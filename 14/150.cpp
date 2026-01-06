#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[85];
    int a_count, e_count, i_count, o_count, u_count;
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        a_count = 0;
        e_count = 0;
        i_count = 0;
        o_count = 0;
        u_count = 0;
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        for (int i = 0; i <= len - 1; i++)
        {
            s[i] = tolower(s[i]);
        }
        for (int i = 0; i <= len - 1; i++)
        {
            if (s[i] == 'a')
            {
                a_count += 1;
            }
            else if (s[i] == 'e')
            {
                e_count += 1;
            }
            else if (s[i] == 'i')
            {
                i_count += 1;
            }
            else if (s[i] == 'o')
            {
                o_count += 1;
            }
            else if (s[i] == 'u')
            {
                u_count += 1;
            }
        }
        printf("%d\n%d\n%d\n%d\n%d\n", a_count, e_count, i_count, o_count, u_count);
    }
}