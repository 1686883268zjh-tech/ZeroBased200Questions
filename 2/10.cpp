#include<stdio.h>
int main(){
	float r,h,pi;
	pi = 3.1415926;
	scanf("%f %f",&r,&h);
	printf("Area=%.3f",(2.0*pi*r*r+2*pi*r*h));
	return 0;
}
