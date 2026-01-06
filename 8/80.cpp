#include<stdio.h>
#include<math.h>
int main(){
	float m,s;
	int n;
	while(scanf("%f%d",&m,&n)!=EOF){
		s=m;
		for(int i=1;i<=n-1;i++){
			m=sqrt(m);
			s+=m;
		}
		printf("%.2f",s);
	}
	return 0;
} 
