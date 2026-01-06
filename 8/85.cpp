#include<stdio.h>
int main(){
	int a[]={6,28,496,8128,33550336};
	int m,n;
	int s;
	while(scanf("%d%d",&m,&n)!=EOF){
		if(m==0&&n==0){
			break;
		}
		for(int i=0;i<=4;i++){
			if(a[i]>=m&&a[i]<=n){
				printf("%d ",a[i]);
				s+=1;
			}
		}
		if(s==0){
			printf("NO");
		}
	}
	return 0;
}
