#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);
    getchar();
    char pr[] = {"0123456789ABCDEF"};
    char s[1003];
    char out[256];
    while (n-- > 0)
    {
        fgets(s, sizeof(s), stdin);
        s[strcspn(s, "\n")] = '\0';
        int len = strlen(s);
        int pos = len - 1;
        int tem = 0;
        int index = 0;
        while (pos > 3)
        {
            tem = 0;
            for (int i = 0; i <= 3; i++)
            {
                if (s[pos - i] == '1')
                {
                    tem += (1 << i);
                }
            }
            out[index++] = pr[tem];
            pos -= 4;
        }
        if(pos>=0)
        {
            tem = 0;
            for(int i=0;i<=pos;i++)
            {
                if(s[pos-i]=='1')
                {
                    tem +=(1<<i);
                }
            }
            out[index++] = pr[tem];
        }
        for(int i=index-1;i>=0;i--)
        {
            printf("%c",out[i]);
        }
        printf("\n");
    }
    return 0;
}