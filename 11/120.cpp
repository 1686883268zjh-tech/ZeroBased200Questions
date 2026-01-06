#include<stdio.h>
int main(){
	int m,a,b;
	while(scanf("%d",&m)!=EOF){
		a=0;
		b=0;
		int s[m][m];
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=m-1;j++){
				scanf("%d",&s[i][j]);
			}
		}
		for(int i=0;i<=m-1;i++){
			for(int j=0;j<=m-1;j++){
				if(i+j==m-1){
					b+=s[i][j];
				}
				if(i==j){
					a+=s[i][j];
				}
			}
		}
		printf("%d %d\n",a,b);
	}
	return 0;
}
