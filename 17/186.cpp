//
// Created by 1686883268 on 2025/12/23.
//
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[101];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int *p1 = &a[0];
    int *p2 = &a[1];
    int *p3 = &a[2];
    int is_first = 1;
    for (int i = 0; i < n - 2; i++) {
        if (*p2 > *p3 && *p2 > *p1) {
            if (is_first) {
                printf("%d", *p2);
                is_first = 0;
            }else {
                printf(" %d", *p2);
            }
        }
        p1++;
        p2++;
        p3++;
    }
}