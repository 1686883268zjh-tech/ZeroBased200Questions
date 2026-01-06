#include<stdio.h>
int main() {
	int n, m, a, max;
	scanf("%d", &n);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &m);
			max = 0;
			for (int j = 1; j <= m; j++) {
				scanf("%d", &a);
				if (j == 1) {
					max = a;
				}
				else {
					if (max < a) {
						max = a;
					}
				}
			}
			printf("%d\n",max);
		}
	return 0;
}
