#include<stdio.h>
int main(){
	int n;
	while(scanf("%d",&n)!=EOF){
		for(int i=1;i<=n;i++){
			for(int a=1;a<=n-i;a++){
				printf(" ");
			}
			int k=n;
			while(k>=n-i+1&&k>0){
				printf("%d",k);
				k=k-1;
			}
			int j=n-i+2;
			while(j<=n&&i!=1){
				printf("%d",j);
				j++;
			}	
			printf("\n");
		}
		for(int i1=1;i1<=n-1;i1++){
			for(int a1=1;a1<=i1;a1++){
				printf(" ");
			}
			int k1=n;
			while(k1>0&&k1>i1){
				printf("%d",k1);
				k1=k1-1;
			}
			int j1=i1+2;
			while(j1<=n){
				printf("%d",j1);
				j1=j1+1;
			}
			printf("\n");
		}
	}
	return 0;
}
