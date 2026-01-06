#include<stdio.h>
int main(){
	int n,t,d;
	while(scanf("%d",&n)!=EOF){
		t=0;
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
			if(s[i]%2==0){
				t+=1;
			}
		}
		int o[t];
		 int index=0;
		for(int i=0;i<=n-1;i++){
			if(s[i]%2==0){
				o[index]=s[i];
				index+=1;
			}
		}
		for(int i=t-2;i>=0;i=i-1){
			for(int j=0;j<=t-2;j++){
				if(o[j]<o[j+1]){
					d=o[j];
					o[j]=o[j+1];
					o[j+1]=d;
				}
			}
		}
		for(int i=0;i<=t-1;i++){
			printf("%d ",o[i]);
		}
		printf("\n");
	}
	return 0;
}
