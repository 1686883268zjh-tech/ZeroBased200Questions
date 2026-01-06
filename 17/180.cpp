//
// Created by 1686883268 on 2025/12/21.
//
#include <stdio.h>

int main() {
    int val_a, val_b;
    int *a = &val_a, *b = &val_b;
    scanf("%d%d", a, b);
    if (*a > *b) {
        printf("%d", 2 * *b);
    } else {
        printf("%d", 2 * *a);
    }
    return 0;
}
