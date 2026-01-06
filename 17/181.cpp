//
// Created by 1686883268 on 2025/12/21.
//

#include <stdio.h>

int main() {
    int val_a, val_b;
    int *a = &val_a;
    int *b = &val_b;

    scanf("%d%d", a, b);
    if ( *a - *b == -1 || *a - *b == 2) {
        printf("win");
    }else if (*a == *b){
        printf("tie");
    }else {
        printf("lose");
    }

}
