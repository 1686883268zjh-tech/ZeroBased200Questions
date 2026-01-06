#include<stdio.h>
int main(){
	int y,m,d,t=0,i;
	scanf("%d-%d-%d",&y,&m,&d);
	int list1[]={31,28,31,30,31,30,31,31,30,31,30,31};
	int list2[]={31,29,31,30,31,30,31,31,30,31,30,31};
	if((y%4==0&&y%100!=0)||y%400==0){
		for(i=0;i<m-1;i++){
			t+=list2[i];
		}
	}else{
		for(i=0;i<m-1;i++){
			t+=list1[i];
	}
	}
	t=t+d;
	printf("%d",t);
	return 0;
	
}
