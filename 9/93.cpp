#include<stdio.h>
int main(){
	int s[45];
	s[0]=0;
	s[1]=1;
	for(int j=2;j<=45;j++){
		s[j]=s[j-2]+s[j-1];
	}
	int n,a;
	while(scanf("%d",&n)!=EOF){
		for(int i=1;i<=n;i++){
			scanf("%d",&a);
			printf("%d\n",s[a]);
		}
	}
	return 0;
}
