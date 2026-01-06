#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	if(a/10000 ==a%10&&a%10000/1000==a%100/10){
		printf("Yes");
	}else{
		printf("No");
	}
	
	return 0;
}
