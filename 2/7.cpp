#include<stdio.h>
int main(){
	int h1,m1,h2,m2,m;
	scanf("%d:%d",&h1,&m1);
	scanf("%d:%d",&h2,&m2);
	m = (60*h2+m2)-(60*h1+m1)-1;
	printf("%d",m);
	return 0;
} 
