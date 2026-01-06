#include<stdio.h>
int main(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a<=6||b<=2){
		printf("yes");
	}else if(a<=20&&b<5){
		printf("yes");
	}else{
		printf("no");
	}
	
	return 0;
}
