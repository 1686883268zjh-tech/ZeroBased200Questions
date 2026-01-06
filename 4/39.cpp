#include<stdio.h>
#include<math.h>
int main(){
	int a,b,c;
	float d,x1,x2,x;
	scanf("%d%d%d",&a,&b,&c);
	d =-4.0*a*c+b*b;
	if(a==0){
		if(b==0){
			printf("No");
		}else{
		x=-1.0*c/b;
		printf("%f",x);
		}
	}else if(d>0){
		x1 = (-b+sqrt(d))/(2*a);
		x2 = (-b-sqrt(d))/(2*a);
			if(x1>x2){
				printf("%f\n%f",x1,x2);
			}else{
				float r;
				r=x1;
				x1=x2;
				x2=r;
				 
				printf("%f\n%f",x2,x1);
			}
			}else if(d==0){
		x1 = (1.00*-b)/(2.0*a);
		printf("%f",x1);
		}else {
		printf("No");
	}
	return 0;
}
