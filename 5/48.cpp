#include<math.h>
#include<stdio.h>
int main() {
	int n, m = 0;
	float s = 0;
	scanf("%d", &n);
	for (int i = 1; i <= 2*n-1; i=i+2) {
		m = m + i * pow(-1, (i - 1) / 2);
		s = s + 1.0/m;
	}
	printf("%.2f", s);
	return 0;
}