//
// Created by 1686883268 on 2025/12/30.
//

#include <cstdlib>
#include <stdio.h>
#include <string.h>
int min(int x, int y)
{
    if (x > y)
    {
        return y;
    }
    else
    {
        return x;
    }
}
int compare(const void *a, const void *b)
{ // a索引小 b索引大
    const char *vala = (const char *)a;
    const char *valb = (const char *)b;
    int lena = strlen(vala);
    int lenb = strlen(valb);
    for (int i = 0; i < min(lena, lenb); i++)
    {
        if (vala[i] > valb[i])
        {
            return 1;
        }
    }
    return lena - lenb;
}

int main()
{
    int n;
    scanf("%d", &n);
    char a[n + 2][20];
    for (int i = 0; i < n; i++)
    {
        scanf("%s", a[i]);
    }
    qsort(a, n, sizeof(a[0]), compare);
    for (int i = 0; i < n; i++)
    {
        if (i != 0)
        {
            printf("\n%s", a[i]);
        }
        else
        {
            printf("%s", a[i]);
        }
    }
}