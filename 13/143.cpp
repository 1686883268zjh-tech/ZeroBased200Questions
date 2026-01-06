#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    char s[6];
    const char *k[] = {"AC", "PE", "WA", "RE", "TLE", "MLE", "OLE", "CE"};
    const char *ans[] = {"Accepted",
                         "Presentation Error",
                         "Wrong Answer",
                         "Runtime Error",
                         "Time Limit Exceeded",
                         "Memory Limit Exceeded",
                         "Output Limit Exceeded",
                         "Compilation Error"};
    scanf("%d", &n);
    getchar();
    while (n > 0)
    {
        n = n - 1;
        fgets(s, sizeof(s), stdin);
        s[strcspn(s, "\n")] = '\0';
        for (int i = 0; i <= 7; i++)
        {
            if (strcmp(s, k[i])==0)
            {
                printf("%s\n", ans[i]);
                break;
            }
        }
    }
    return 0;
}