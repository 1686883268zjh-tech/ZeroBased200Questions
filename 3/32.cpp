#include<stdio.h>
int main(){
	int a,b,s;
	scanf("%d%d",&a,&b);
	s = 1500+a*5+b*5;
	if(s<1600){
		printf("D");
	}else if(s>=1600&&s<1700){
		printf("C");
	}else if(s>=1700&&s<1800){
		printf("B");
	}else if(s>=1800){
		printf("A");
	}
	
	return 0;
}
