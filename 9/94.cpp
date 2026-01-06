#include<stdio.h>
int main(){
	int n,a,t,m;
	while(scanf("%d",&n)!=EOF){
		m=0;
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		scanf("%d",&t);
		for(int j=0;j<=n-1;j++){
			if(s[j]==t){
				printf("%d\n",j);
				m+=1;
				break;
			}
		}
		if(m==0){
			printf("No\n");
		}
	}
	return 0;
}
