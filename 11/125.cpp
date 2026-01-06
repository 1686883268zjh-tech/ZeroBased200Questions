#include<stdio.h>
int main(){
    int m,n;
    while(scanf("%d%d",&m,&n)!=EOF){
        int s[m][n];
        int v[n][m];
        for(int i=0;i<=m-1;i++){
            for(int j=0;j<=n-1;j++){
                scanf("%d",&s[i][j]);
            }
        }
        for(int i=0;i<=n-1;i++){
            for(int j=0;j<=m-1;j++){
                scanf("%d",&v[i][j]);
            }
        }
        int ans[m][m];
        for(int i=0;i<=m-1;i++){
            for(int j=0;j<=m-1;j++){
                ans[i][j]=0;
            }
        }
        for(int i=0;i<=m-1;i++){
            for(int j=0;j<=m-1;j++){
                for(int k=0;k<=n-1;k++){
                    ans[i][j]+=s[i][k]*v[k][j];
                }
            }
        }
        for(int i=0;i<=m-1;i++){
            for(int j=0;j<=m-1;j++){
                printf("%d ",ans[i][j]);
            }
            printf("\n");
        }
    }
}