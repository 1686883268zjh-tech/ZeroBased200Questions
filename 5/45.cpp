#define _CRT_SECURE_NO_WARNINGS
//#include<math.h>
#include<stdio.h>
int main() {
	int N,max,min;
	scanf("%d", &N);
	int numbers[100];
	for (int i = 0; i <= N-1; i++) {
		scanf("%d", &numbers[i]);
	}
	max = numbers[0];
	min = numbers[0];
	for (int j = 1; j < N; j++) {
		if (numbers[j] > max) {
			max = numbers[j];
		}
		if (numbers[j] < min) {
			min = numbers[j];
		}
	}
	printf("max=%d, min=%d", max, min);
}
