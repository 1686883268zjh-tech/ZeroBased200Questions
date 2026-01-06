#include<stdio.h>
int main(){
	int n;
	int a;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a);
		int s[a-1];
		for(int j=0;j<=a-1;j++){
			scanf("%d",&s[j]);
		}
		for(int k=a-1;k>=0;k=k-1){
			printf("%d ",s[k]);
		}
		printf("\n");
	}
	return 0;
}
