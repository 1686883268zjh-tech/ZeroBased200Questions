#include<stdio.h>
int main(){
	int a,b,c,d;
	for(a=32;a<100;a++){
		b = a*a;
		if((b/1000==(b%1000/100))&&(b%100/10==b%10)){
			printf("%d\n",b);
		}
	}
	return 0;
} 
