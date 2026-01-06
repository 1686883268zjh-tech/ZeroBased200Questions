#include <stdio.h>
#include <string.h>
int main()
{
    char s[80];
    int t;
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        t = 0;
        for (int i = 0; i <= strlen(s) - 2; i++)
        {
            if (s[i] != s[strlen(s) - i - 1])
            {
                t += 1;
            }
        }
        if (t > 0)
        {
            printf("No\n");
        }
        else
        {
            printf("Yes\n");
        }
    }
    return 0;
}