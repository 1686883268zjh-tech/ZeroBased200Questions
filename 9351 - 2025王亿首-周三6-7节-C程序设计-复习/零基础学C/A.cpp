//输入一个正整数N和N个整数，将它们按从大到小的顺序进行排序后输出。
#include<stdio.h>

int main()
{
    int N;
    while (scanf("%d", &N) != EOF)
    {
        int arr[101];
        for (int i = 0; i < N; i++)
        {
            scanf("%d", &arr[i]);
        }

        for (int i = 0; i < N; i++)
        {
            for (int j = N - 1; j > i; j = j - 1)
            {
                if (arr[j] > arr [j - 1])
                {
                    int temp;
                    temp = arr[j - 1];
                    arr[j - 1] = arr[j];
                    arr[j] = temp;
                }
            }
        }
        for (int i = 0; i < N; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}