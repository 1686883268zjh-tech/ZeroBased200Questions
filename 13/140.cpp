#include <stdio.h>

int main()
{
    int n, a_count, e_count, i_count, o_count, u_count;
    char s[101];
    scanf("%d", &n);
    getchar();
    while (n > 0)
    {
        a_count = 0;
        e_count = 0;
        i_count = 0;
        o_count = 0;
        u_count = 0;
        n = n - 1;

        fgets(s,sizeof(s),stdin);
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] == 'a')
            {
                a_count++;
            }
            else if (s[i] == 'e')
            {
                e_count++;
            }
            else if (s[i] == 'i')
            {
                i_count++;
            }
            else if (s[i] == 'o')
            {
                o_count++;
            }
            else if (s[i] == 'u')
            {
                u_count++;
            }
        }
        printf("a:%d\ne:%d\ni:%d\no:%d\nu:%d\n\n", a_count, e_count, i_count, o_count, u_count);
    }
}