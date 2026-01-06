#include<stdio.h>
#include<stdlib.h>
int main(){
	int n,t;
	while(scanf("%d",&n)!=EOF){
		if(n==0){
			break;
		}
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		for(int i=n-2;i>=0;i=i-1){
			for(int j=0;j<=n-2;j++){
				if(abs(s[j])<abs(s[j+1])){
					t=s[j];
					s[j]=s[j+1];
					s[j+1]=t;
				}
			}
		}
		for(int i=0;i<=n-1;i++){
			printf("%d ",s[i]);
		}
		printf("\n");
	}
	return 0;
}
