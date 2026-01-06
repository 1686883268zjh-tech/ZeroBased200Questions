#include<stdio.h>
int main(){
	int m,n;
	while(scanf("%d%d",&m,&n)!=EOF){
		int s[m][n];
		int t[n][m];
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=n-1;j++){
				scanf("%d",&s[i][j]);
			}
		}
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=n-1;j++){
				t[j][i]=s[i][j];
			}
		}
		for(int i=0;i<=n-1;i++){
			for(int j=0;j<=m-1;j++){
				printf("%d ",t[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}
