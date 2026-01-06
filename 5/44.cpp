#include<stdio.h>
int main() {
	int a, b, c, d, e, f, g, h, i, j;
	scanf("%d%d%d%d%d%d%d%d%d%d", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j);
	printf("ave=%.1f", (a + b + c + d + e + f + g + h + i + j) / 10.0);
	return 0;
}