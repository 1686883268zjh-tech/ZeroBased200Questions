#include<stdio.h>
int main(){
	int n,a,t,m;
	while(scanf("%d",&n)!=EOF){
		int s[n];
		int p[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		scanf("%d",&t);
		for(int j=0;j<=n-1;j++){
			if(s[j]!=t){
				printf("%d ",s[j]);
			}
		}
		
		printf("\n");
	}
	return 0;
}
