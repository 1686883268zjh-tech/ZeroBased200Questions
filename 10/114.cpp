#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    while (T-- > 0)
    {
        int n;
        scanf("%d", &n);
        int s[2005]; 
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &s[i]);
        }

        int t = 0; 
        for (int i = 1; i < n; i++)
        {
            int temp = s[i];
            int j = i - 1;

            while (j >= 0 && s[j] > temp)
            {
                t++;
                s[j + 1] = s[j];
                j--;
            }
            if (j >= 0) {
                t++;
            }
            s[j + 1] = temp;
        }
        printf("%d\n", t);      
        for (int i = 0; i < n; i++)
        {
            if (i != 0) printf(" ");
            printf("%d", s[i]);
        }
        printf("\n");
    }
    return 0;
}