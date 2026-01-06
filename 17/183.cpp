//
// Created by 1686883268 on 2025/12/21.
//
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int *p = &a[n - 1];
    for (int i = 0; i < n; i++) {
        printf("%d", *p);
        if (i != n - 1) {
            printf(" ");
        }
        p--;
    }
}
