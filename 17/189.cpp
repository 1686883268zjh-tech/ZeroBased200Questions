//
// Created by 1686883268 on 2026/1/5.
//

#include <stdio.h>

int add(int a, int b) {return a + b;}
int sub(int a, int b) {return a - b;}
int mul(int a, int b) {return a * b;}
int divide(int a, int b) {return a / b;}

int main() {
    int m, n, k;
    if (scanf("%d%d", &m, &n) != 2){return 0;}
    if (scanf("%d", &k) != 1){return 0;}
    int (*ops[4])(int , int) = {add, sub, mul, divide};
    if (1 <= k && k <= 4) {
        printf("%d", ops[k - 1](m, n));
    }
}