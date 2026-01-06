#include<stdio.h>
int main(){
	int m,n,t;
	while(scanf("%d%d",&m,&n)!=EOF){
		int s[m][n];
		t=1;
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=n-1;j++){
				s[i][j]=t;
				t+=1;
			}
		}
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=n-1;j++){
				printf("%d ",s[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}
