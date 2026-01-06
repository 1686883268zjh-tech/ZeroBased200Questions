#include<stdio.h>
int main(){
	int n,t;
	while(scanf("%d",&n)!=EOF){
		t=0;
		int s[n];
		for(int i=0;i<n;i++) {
    		s[i]=1; 
			} 
		for(int i=2;i<=n;i++){
			for(int j=i-1;j<=n-1;j++){
				if((j+1)%i==0){
					if(s[j]==1){
						s[j]=0;
					}else{
						s[j]=1;
					}
				}
			}
		}
		for(int i=0;i<=n-1;i++){
			t+=s[i];
		}
		printf("%d\n",t);
	}
	return 0;
}
