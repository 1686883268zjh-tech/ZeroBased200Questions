#include <iostream>

int main()
{
    int n;
    std::cin >> n;
    int arr[n];
    f1or (int i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = n - 2; j >= 0; j--)
        {
            if (arr[j] < arr[ j + 1])
            {
                int temp;
                temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp; 
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        std::cout << arr[i] << ' ';
    }
}