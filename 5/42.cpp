#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() {
	int N,s=1;
	scanf("%d", &N);
	for (int i = 1; i <= N; i++) {
		s = s*i;
	}
	printf("%d", s);
	return 0;
}
