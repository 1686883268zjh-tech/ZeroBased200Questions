#include <stdio.h>

struct student
{
    char name[200][25];
    int m[200], d[200];
};

int compare(const void *a, const void *b)
{
    
}

int main()
{
    struct student stu;
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%s%d%d", stu.name[i], &stu.m[i], &stu.d[i]);
    }      
}