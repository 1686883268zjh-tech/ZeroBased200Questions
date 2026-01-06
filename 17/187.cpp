//
// Created by 1686883268 on 2025/12/23.
//
#include<stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int height = a[0];
    int t = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] > height && a[i] > a[i] - 1) {
            t += 1;
            height = a[i];
        }
    }
    printf("%d", t);

}