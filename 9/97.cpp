#include<stdio.h>
int main(){
	int n,t,p;
	while(scanf("%d",&n)!=EOF){
		int s[n+1];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		scanf("%d%d",&s[n],&t);
		for(int j=0;j<=n-1;j++){
			for(int j1=0;j1<=n-j-1;j1++){
				if(s[j1]>s[j1+1]){
					p=s[j1];
					s[j1]=s[j1+1];
					s[j1+1]=p;
				}
			}
		}
		for(int l=0;l<=n;l++){
			printf("%d ",s[l]);
		}
		printf("\n%d",s[t]);
	}
	return 0;
}
