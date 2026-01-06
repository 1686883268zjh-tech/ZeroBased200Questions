#include <stdio.h>
struct stu
{
    char name[20];
    char gender[8];
    int born_year;
    int born_month;
};

int main()
{
    int n;
    scanf("%d", &n);
    struct stu a[101], t;
    for (int i = 0; i < n; i++)
    {
        scanf("%s%s%d%d", a[i].name, a[i].gender, &a[i].born_year, &a[i].born_month);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = n - 2; j >= i; j = j - 1)
        {
            if (a[j].born_year < a[j + 1].born_year)
            {
                t = a[j + 1];
                a[j + 1] = a[j];
                a[j] = t;
            }
            else if (a[j].born_year == a[j + 1].born_year)
            {
                if (a[j].born_month < a[j + 1].born_month)
                {
                    t = a[j + 1];
                    a[j + 1] = a[j];
                    a[j] = t;
                }
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            printf("%s %s %d %d", a[i].name, a[i].gender, a[i].born_year, a[i].born_month);
        }
        else
        {
            printf("\n%s %s %d %d", a[i].name, a[i].gender, a[i].born_year, a[i].born_month);
        }
    }
}
