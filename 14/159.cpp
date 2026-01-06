#include <stdio.h>
#include <string.h>
int main()
{

    int n;
    while (scanf("%d", &n) != EOF)
    {
        getchar();
        char s[n][100];
        int len[n];
        for (int i = 0; i <= n - 1; i++)
        {
            scanf("%s", s[i]);
            //fgets(s[i], sizeof(s[i]), stdin);
            //s[i][strcspn(s[i], "\n")] = '\0';
            len[i] = strlen(s[i]);
        }
        char t[2] = {len[0], 0};
        for (int i = 0; i <= n - 1; i++)
        {
            if (t[0] < len[i])
            {
                t[0] = len[i];
                t[1] = i;
            }
        }
        printf("%s\n", s[t[1]]);
    }
    return 0;
}