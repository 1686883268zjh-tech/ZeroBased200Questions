#include<stdio.h>
int main(){
	int a,b,c;
	while(scanf("%d%d%d",&a,&b,&c)!=EOF){
		if(a==0||b==0||c==0){
			break;
		}
		int t=1;
		int s1=a,s2=b,s3=c;
		int i=2;
		while(s1>1){
			if(s1%i==0){
				t=t*i;
				s1=s1/i;
				if(s2%i==0){
					s2=s2/i;
					if(s3%i==0){
						s3=s3/i;
					}
				}else{
					if(s3%i==0){
						s3=s3/i;
				}
				}
			}else{
				i++;
			}
		}
		i=2;
		while(s2>1){
			if(s2%i==0){
				t=t*i;
				s2=s2/i;
				if(s3%i==0){
					s3=s3/i;
				}
			}else{
				i++;
			}
		}
		i=2;
		while(s3>1){
			if(s3%i==0){
				t=t*i;
				s3=s3/i;
			}else{
				i++;
			}
		}
		printf("%d %d %d\n",t/a,t/b,t/c);	
	}
	return 0;
}
