#include<stdio.h>
int main(){
	int n,a,s=1;
	while(scanf("%d",&n)!=EOF){
		s=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a);
			if(a%2==1||a%2==-1){
				s=s*a;
			}
		}
		printf("%d\n",s);
	}
}
