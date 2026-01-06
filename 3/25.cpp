#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a<0){
		printf("-");
	}else if(a==0){
		printf("0");
	}else{
		printf("+");
	}
	
	return 0;
}
