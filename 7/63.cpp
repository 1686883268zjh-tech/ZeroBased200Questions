#include<stdio.h>
int main() {
	int n,s;
	while (scanf("%d", &n) != EOF) {
		s = 0;
		if (n != 1) {
			for (int i = 2; i < n; i++) {
				if (n % i == 0) {
					s += 1;
					break;
				}
			}
			if (s > 0) {
				printf("No\n");
			}
			else {
				printf("Yes\n");
			}
		}
		else {
			printf("No\n");
		}
	}
	return 0;
}