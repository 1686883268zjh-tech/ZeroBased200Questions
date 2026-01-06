#include<stdio.h>
int main(){
	int n;
	while(scanf("%d",&n)!=EOF){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n-i;j++){
				printf(" ");
			}
			for(int k=1;k<=2*i-1;k++){
				printf("%d",i);
			}
			printf("\n");
		}
		for(int i1=1;i1<=n-1;i1++){
			for(int j1=1;j1<=i1;j1++){
				printf(" ");
			}
			for(int k1=1;k1<=2*(n-i1)-1;k1++){
				printf("%d",n-i1);
			}
			printf("\n");
		}
	}
	return 0;
}
