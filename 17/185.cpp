//
// Created by 1686883268 on 2025/12/23.
//
#include <stdlib.h>
#include <stdio.h>

struct number {
    int row, column, val;
};

int compare(const void *a, const void *b) {
    const number *vala = (const number *) a;
    const number *valb = (const number *) b;

    if (vala->column > valb->column) return 1;
    if (vala->row > valb->column) return 1;
    return -1;
}

int main() {
    int n, m, k;
    scanf("%d%d%d", &m, &n, &k);
    number num[k];
    for (int i = 0; i < k; i++) {
        scanf("%d%d%d", &num[i].row, &num[i].column, &num[i].val);
    }
    qsort(num, k, sizeof(num[0]), compare);
    int is_first = 1;
    for (int i = 0; i < k; i++) {
        if (is_first) {
            printf("%d", num[i].val);
            is_first = 0;
        }else {
            printf(" %d", num[i].val);
        }
    }
}