#include<stdio.h>
int main(){
	int n;
	while(scanf("%d",&n)!=EOF){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n-i;j++){
				printf(" ");
			}
			for(int k=1;k<=2*i-1;k++){
				printf("*");
			}
			printf("\n");
		}
		for(int o=1;o<=n-1;o++){
			for(int l=1;l<=o;l++){
				printf(" ");
				}
			for(int m=1;m<=2*n-2*o-1;m++){
				printf("*");
				}
			printf("\n");
		}
	}
	return 0;
}
