#include<stdio.h>
int main(){
	int n,t,al;
	while(scanf("%d",&n)!=EOF){
		int s[n];
		al=0;
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
			al+=s[i];
		}
		for(int i=0;i<=n-2;i++){
			for(int j=i;j>=0;j=j-1){
				if(s[j]<=s[j+1]){
					t=s[j];
					s[j]=s[j+1];
					s[j+1]=t;
				}
			}
		}
		printf("%d %d ",al,s[0]);
		for(int i=0;i<=n-1;i++){
			printf("%d ",s[i]);
		}
		printf("\n");
	}
	
	return 0;
}
