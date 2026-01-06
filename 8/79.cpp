#include<stdio.h>
int main(){
	int a,b,s1,s2;
	while(scanf("%d%d",&a,&b)!=EOF){
		s1=0;
		s2=0;
		if(a>b){
			int t=b;
			b=a;
			a=t;
		}
		for(int i=a;i<=b;i++){
			if(i%2==0){
				s2+=i*i;
			}else{
				s1+=i*i*i;
			}
		}
		printf("%d %d\n",s2,s1);
	}
	return 0;
}
