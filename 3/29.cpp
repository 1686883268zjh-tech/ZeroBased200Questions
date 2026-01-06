#include<stdio.h>
int main(){
	int i,m;
	int list[3];
	scanf("%d%d%d",&list[0],&list[1],&list[2]);
	m = list[0];
	for(i=1;i<3;i++){
		if(list[i]>m){
			m = list[i];
		}
	}
	printf("%d",m);
	return 0;
}
