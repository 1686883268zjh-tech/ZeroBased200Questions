#include<stdio.h>
int main() {
	int n, m, a;
	float s;
	scanf("%d", &n);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &m);
			s = 0;
			for (int j = 1; j <= m; j++) {
				scanf("%d", &a);
				s += a;
				}
			printf("%.2f\n",s/m);
		}
	return 0;
}