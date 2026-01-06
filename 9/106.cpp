#include<stdio.h>
int main(){
	int n,r,t,b;
	int s[32];
	char index[]="0123456789ABCDEF";
	while(scanf("%d%d",&n,&r)!=EOF){
		b=0;
		t=0;
		if(n<0){
			b=1;
			n=-n;
		}
		for(int i=0;i<=31;i++){
			s[i]=0;
		}
		for(int i=0;i<=31;i++){
			s[i]=n%r;
			n=(n-n%r)/r;
			if(n==0){
				break;
			}
		}
		if(b==1){
			printf("-");
			}
		for(int i=31;i>=0;i=i-1){
			if(s[i]!=0&&t==0){
				t=1;
			}
			if(t!=0){
				printf("%c",index[s[i]]);
			}
		}
		printf("\n");
	}
}
