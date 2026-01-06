#include<stdio.h>
int main(){
	int n,t,d;
	while(scanf("%d",&n)!=EOF){
		int s[n];
		scanf("%d",&s[0]);
		t=s[0];
		d=0;
		for(int i=1;i<=n-1;i++){
			scanf("%d",&s[i]);
			if(s[i]>t){
				t=s[i];
				d=i;
			}
		}
		printf("%d %d\n",t,d);
	}
	return 0;
}
