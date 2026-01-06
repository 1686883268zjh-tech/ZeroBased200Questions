#include<stdio.h>
int main(){
	int m,n,t,a;
	while(scanf("%d%d",&m,&n)!=EOF){
		int s[m][n+1];
		for(int i=0;i<=m-1;i++){
			t=0;
			for(int j=0;j<=n-1;j++){
				scanf("%d",&s[i][j]);
				t+=s[i][j];
			}
			s[i][n]=t;
		}
		for(int i=0;i<=n;i++){
			a=s[0][i];
			s[0][i]=s[m-1][i];
			s[m-1][i]=a;
		}
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=n;j++){
				printf("%d ",s[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}
