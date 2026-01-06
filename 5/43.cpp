#include<stdio.h>
#include<math.h>
int main() {
	int n, s=0;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		s = s+i * pow(-1, i-1);
	}
	printf("%d", s);
	return 0;
}