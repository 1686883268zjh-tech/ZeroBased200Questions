#include<stdio.h>
int main(){
	int m,n,s1,s2,q;
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		s1=0;
		s2=0;
		scanf("%d%d",&m,&n);
		for(int j=1;j<=m;j++){
			if(m%j==0){
				s1+=j;
			}
		}
		for(int k=1;k<=n;k++){
			if(n%k==0){
				s2+=k;
			}
		}
		if(m==s2&&n==s1){
			printf("YES\n");
		}else{
			printf("NO\n");
		}
	}
	return 0;
}
