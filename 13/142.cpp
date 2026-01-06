#include <stdio.h>
#include <string.h>
int main()
{
    int n, len;
    char s[200];
    scanf("%d", &n);
    getchar();
    while (n > 0)
    {
        n = n - 1;
        fgets(s, sizeof(s), stdin);
        s[strcspn(s, "\n")] = '\0';
        len = strlen(s);
        if (len == 0) {
            // empty line — nothing to pluralize, print a newline and continue
            printf("\n");
            continue;
        }

        if (s[len - 1] == 'o' || s[len - 1] == 'y')
        {
            printf("%s", s);
            printf("es\n");
        }
        else if (s[len - 1] == 'x' || s[len - 1] == 's')
        {
            printf("%s", s);
            printf("es\n");
        }
        else if (s[len - 1] == 'h')
        {
            if (len >= 2 && (s[len - 2] == 'c' || s[len - 2] == 's'))
            {
                printf("%s", s);
                printf("es\n");
            }
        }
        else
        {
            printf("%s", s);
            printf("s\n");
        }
    }
}