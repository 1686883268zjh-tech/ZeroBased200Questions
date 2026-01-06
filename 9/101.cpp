#include<stdio.h>
int main(){
	int n,t,index;
	while(scanf("%d",&n)!=EOF){
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		}
		t=s[0];
		index=0;
		for(int i=1;i<=n-1;i++){
			if(s[i]>t){
				t=s[i];
				index=i;
			}
		}
		s[index]=s[n-1];
		s[n-1]=t;
		for(int i=0;i<=n-1;i++){
			printf("%d ",s[i]);
		}
		printf("\n");
	}
	return 0;
}
