#include<stdio.h>
int main(){
	int n,t;
	float ave;
	while(scanf("%d",&n)!=EOF){
		t=0;
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
			t+=s[i];
		}
		ave=1.0*t/n;
		for(int j=0;j<=n-1;j++){
			if(s[j]<ave){
				printf("%d ",s[j]);
			}
		}
		printf("\n");
	}
	return 0;
}
