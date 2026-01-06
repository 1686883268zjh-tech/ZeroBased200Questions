#include<stdio.h>
int main(){
	int n;
	while(scanf("%d",&n)!=EOF){
		for(int i=1;i<=n;i++){
			for(int a=1;a<=n-i;a++){
				printf(" ");
			}
			for(int j=1;j<=i;j++){
				printf("%d",j);
			}
			for(int k=i-1;k>=1;k=k-1){
				printf("%d",k);
			}
			printf("\n");
		}
		for(int i1=1;i1<=n-1;i1++){
			for(int a1=1;a1<=i1;a1++){
				printf(" ");
			}
			for(int j1=1;j1<=n-i1;j1++){
				printf("%d",j1);
			}
			for(int k1=n-i1-1;k1>=1;k1=k1-1){
				printf("%d",k1);
			}
			printf("\n");
		}
	}
	return 0;
}
