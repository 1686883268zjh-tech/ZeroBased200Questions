#include<stdio.h>
int main(){
	int n,a,t,m;
	while(scanf("%d",&n)!=EOF){
		m=-1;
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		scanf("%d",&t);
		for(int j=0;j<=n-1;j++){
			if(s[j]==t){
				m=j;
				break;
			}
		}
		for(int k=0;k<=n-1;k++){
			if(m!=k){
				printf("%d ",s[k]);
			}
		}
		printf("\n");
	}
	return 0;
}
