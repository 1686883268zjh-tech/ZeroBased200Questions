//
// Created by 1686883268 on 2025/12/21.
//

#include <stdio.h>

int main() {
    int N, M;
    scanf("%d%d", &N, &M);
    int used_num = N;
    while (N >= M - 1) {
        used_num += N / M;
        N = N % M + N / M;
        if (N == M - 1) {
            used_num += 1;
            N = N - 1;
        }
    }
    printf("%d", used_num);
}