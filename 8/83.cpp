#include<stdio.h>
int main(){
	int a,b,c,m;
	while(scanf("%d%d%d",&a,&b,&c)!=EOF){
		int s[10]={1,0,0,0,0,0,0,0,0,0};
		m=0;
		s[a/100]+=1;
		s[a%100/10]+=1;
		s[a%10]+=1;
		s[b/100]+=1;
		s[b%100/10]+=1;
		s[b%10]+=1;
		s[c/100]+=1;
		s[c%100/10]+=1;
		s[c%10]+=1;
		for(int i=0;i<=9;i++){
			if(s[i]!=1){
				m+=1;
			}
		}
		if(a+b==c&&m==0){
			printf("YES!");
		}else{
			printf("NO!");
		}
		printf("\n");
	}
	return 0;
}
