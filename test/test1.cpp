#include <stdio.h>
#include <string.h>

int main() {
    int a[5];
    
    // 错误用法：试图设置为1
    memset(a, 1, sizeof(a));
    printf("memset(a, 1)后的结果：\n");
    for(int i = 0; i < 5; i++) {
        printf("a[%d] = %d (0x%08X)\n", i, a[i], a[i]);
    }
    // 输出：16843009 (0x01010101)
    
    // 正确用法1：设置为0
    memset(a, 0, sizeof(a));
    printf("\nmemset(a, 0)后的结果：\n");
    for(int i = 0; i < 5; i++) {
        printf("a[%d] = %d\n", i, a[i]);
    }
    // 输出：0
    
    // 正确用法2：设置为-1
    memset(a, -1, sizeof(a));  // -1 = 0xFF
    printf("\nmemset(a, -1)后的结果：\n");
    for(int i = 0; i < 5; i++) {
        printf("a[%d] = %d (0x%08X)\n", i, a[i], a[i]);
    }
    // 输出：-1 (0xFFFFFFFF)
    
    return 0;
}