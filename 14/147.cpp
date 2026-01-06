#include <stdio.h>
#include <string.h>
#include<ctype.h>
int main()
{
    char s[105];
    int ans[26];
    char alpha[] = {"abcdefghijklmnopqrstuvwxyz"};
    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        for (int i = 0; i <= len-1; i++)
        {
            s[i] = tolower(s[i]);
        }
        for (int i = 0; i <= 25; i++)
        {
            ans[i] = 0;
        }
        for (int i = 0; i <= len-1; i++)
        {
            if(isalpha(s[i]))
            {
                ans[s[i]-'a'] += 1;
            }
        }
        for(int i = 0; i <= 25; i++)
        {
            if(ans[i] != 0)
            {
                printf("%c: %d\n",alpha[i],ans[i]);
            }
        }
        printf("\n");
    }
    return 0;
}