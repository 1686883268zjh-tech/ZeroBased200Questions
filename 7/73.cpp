#include<stdio.h>
int main(){
    int a,b,m,n,t;
    while (scanf("%d%d",&a,&b)!=EOF)
    {   
        m=0;
        n=0;
        if(a>b){
            t=a;
            a=b;
            b=t;
        }
        for(int i=1;i<=b;i++){
            if(a%i==0&&b%i==0){
                if(i>m){
                    m=i;
                }
            }
        }
        n=a*b/m;
        printf("%d %d\n",m,n);
    }
    return 0;
}