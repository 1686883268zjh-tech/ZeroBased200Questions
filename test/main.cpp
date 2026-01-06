#include <stdio.h>
#include <string.h>

int main() {
    char A[1000005], B[1000005];
    int has[26] = {0};

    // 这一行改成不写具体数字
    scanf("%[^#]#%[^#]#", A, B);

    for (int i = 0; A[i]; i++) has[A[i] - 'a'] = 1;

    int ok = 1;
    for (int i = 0; B[i]; i++) {
        if (!has[B[i] - 'a']) {
            ok = 0;
            break;
        }
    }
    puts(ok ? "Yes" : "No");
    return 0;
}