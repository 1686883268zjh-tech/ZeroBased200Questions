//
// Created by 1686883268 on 2025/12/31.
//

#include <stdio.h>

void BubbleSort(int *ptr, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = n - 2; j >= i; j--) {
            if (*(ptr + j) > *(ptr + j + 1)) {
                int temp;
                temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }
}


int main() {
    int n;
    scanf("%d", &n);
    int arr[102];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    BubbleSort(arr, n);
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d", arr[i]);
        }else {
            printf(" %d", arr[i]);
        }
    }

}