#include<stdio.h>
int main(){
	int n,t;
	float m,ave;
	while(scanf("%d",&n)!=EOF){
		int s[n];
		for(int i=0;i<=n-1;i++){
			scanf("%d",&s[i]);
		} 
		for(int i=0;i<=n-2;i++){
			for(int j=0;j<=n-i-2;j++){
				if(s[j]>s[j+1]){
					t=s[j];
					s[j]=s[j+1];
					s[j+1]=t;
				}
			}
		}
		m=0;
		for(int i=1;i<=n-2;i++){
			m+=s[i];
		}
		ave=1.0*m/(n-2);
		printf("%.2f\n",ave);
	}
	return 0;
}
