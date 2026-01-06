#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char s[102];
    int blank_first;
    while (fgets(s, sizeof(s), stdin) != NULL)
    {   
        blank_first =0;
        char *token;
        s[strcspn(s, "\n")] = '\0';
        token = strtok(s, " ");
        while (token != NULL)
        {   
            if(blank_first){
                printf(" ");
            }
            for (int i = 0; i <= strlen(token) - 1; i++)
            {
                if (i == 0)
                {
                    printf("%c", toupper(token[0]));
                }
                else
                {
                    printf("%c", token[i]);
                }
            }
            token = strtok(NULL, " ");
            blank_first =1;
        }
        printf("\n");
    }
}