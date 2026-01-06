#include <stdio.h>
struct position
{
    int left, right, lower, upper;
};
int max(int x, int y)
{
    if (x >= y)
    {
        return x;
    }
    else
    {
        return y;
    }
}

int min(int x, int y)
{
    if (x >= y)
    {
        return y;
    }
    else
    {
        return x;
    }
}

int main()
{
    struct position a;
    struct position b;
    scanf("%d%d%d%d", &a.left, &a.right, &a.lower, &a.upper);
    scanf("%d%d%d%d", &b.left, &b.right, &b.lower, &b.upper);

    int max_left = max(a.left, b.left);
    int min_right = min(a.right, b.right);
    int max_lower = max(a.lower, b.lower);
    int min_upper = min(a.upper, b.upper);
    int area;

    if (max_left > min_right || max_lower > min_upper)
    {
        area = 0;
    }
    else
    {
        area = (min_right - max_left) * (min_upper - max_lower);
    }

    printf("%d", area);
}