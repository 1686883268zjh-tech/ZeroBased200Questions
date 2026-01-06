#include<stdio.h>
int main() {
	int n, s = 0, m = 0;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		m = m + i;
		s = s + m;
	}
	printf("%d", s);
	return 0;
}