#include<stdio.h>

struct student
{
    char name[105][15];
    int height[105], Student_ID[105];
};

int main()
{
    struct student main;
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%s%d%d", main.name[i], &main.height[i], &main.Student_ID[i]);
    }

    int index = 0;
    int t_height = main.height[0];
    int t_ID = main.Student_ID[0];
    for (int i = 1; i < n; i++)
    {
        if (main.height[i] > t_height)
        {
            t_height = main.height[i];
            index = i;
            t_ID = main.Student_ID[i];
        }
        else if(main.height[i] == t_height)
        {
            if (main.Student_ID[i] < t_ID)
            {
                t_height = main.height[i];
                index = i;
                t_ID = main.Student_ID[i];
            }
        }
    }

    printf("%s %d %d", main.name[index], t_height, t_ID);
}
