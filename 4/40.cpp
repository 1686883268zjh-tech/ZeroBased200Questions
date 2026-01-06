#include<stdio.h>
int main() {
	int n, m, j, t;
	scanf("%d%d", &n, &m);
	if (m >= 2 * n && m <= 4 * n) {
		if (m % 2 == 0) {
			t = (m - 2*n) / 2;
			j = (4*n - m) / 2;
			printf("%d %d",j,t);
		}
		else {
			printf("No");
		}
	}
	else {
		printf("No");
	}

	return 0;
}
