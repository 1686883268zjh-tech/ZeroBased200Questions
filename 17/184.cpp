//
// Created by 1686883268 on 2025/12/21.
//
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

struct number {
    int num;
    bool if_out;
};

int add(int x, int y) {
    int t = 0;
    t += (int) round(pow(x / 100, y));
    t += (int) round(pow((x % 100) / 10, y));
    t += (int) round(pow(x % 10, y));
    return t;
}

int compare(const void *a, const void *b) {
    const number *vala = (const number *) a;
    const number *valb = (const number *) b;

    if (vala->if_out && !valb->if_out) return 1;
    if (valb->if_out && !vala->if_out) return -1;
    return vala->num - valb->num;
}

int main() {
    int n;
    scanf("%d", &n);
    struct number a[201];

    int t = 0;
    char c;
    while (scanf("%d", &a[t].num)) {
        a[t].if_out = false;
        t += 1;
        c = getchar();
        if (c == '\n' || c == EOF) {
            break;
        }
    }

    int attact_number[201];
    for (int i = 2; i <= n + 1; i++) {
        int attact_nums = 0;
        for (int j = 0; j < t; j++) {
            if (a[j].if_out == false) {
                attact_number[j] = add(a[j].num,i);
                attact_nums += 1;
            }
        }
        for (int j = 0; j < t; j++) {
            for (int k = 0; k < attact_nums; k++) {
                if (attact_number[k] == a[j].num) {
                    a[j].if_out = true;
                    break;
                }
            }
        }
    }


    qsort(a, t, sizeof(a[0]), compare);
    bool is_first = 1;
    for (int i = 0; i < t; i++) {
        if (!a[i].if_out) {
            if (is_first) {
                printf("%d", a[i].num);
                is_first = 0;
            }else {
                printf(" %d", a[i].num);
            }
        }else {
            break;
        }
    }
}