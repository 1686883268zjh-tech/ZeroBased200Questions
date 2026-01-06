#include<stdio.h>

struct time
{
    int hour, minute, second;
};

int main()
{
    int n;
    scanf("%d", &n);
    struct  time t;
    int sum_sec = 0;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d%d%d", &t.hour, &t.minute, &t.second);
        sum_sec += 3600 * t.hour + 60 * t.minute + t.second;
    }
    printf("%dhour %dminute %dsecond", sum_sec / 3600, (sum_sec % 3600) / 60, sum_sec %60);

    
}
