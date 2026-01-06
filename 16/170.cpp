#include<stdio.h>
struct stu
{
    char name[20];
    char gender[5];
    int age;
    float weight;
};

int main()
{
    struct stu a;
    scanf("%s%s%d%f", a.name, a.gender, &a.age, &a.weight);
    printf("%s %s %d %.1f", a.name, a.gender, a.age, a.weight);
}
