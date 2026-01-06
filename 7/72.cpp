#include<stdio.h>
int main(){
    int n,a,b,c,d,e;
    while (scanf("%d",&n)!=EOF)
    {   
        a=n/10000;
        b=n%10000/1000;
        c=n%1000/100;
        d=n%100/10;
        e=n%10;
        if(a*a*a*a*a+b*b*b*b*b+c*c*c*c*c+d*d*d*d*d+e*e*e*e*e==n){
            printf("Yes\n");
        }else{
            printf("No\n");
        }
    }
    return 0;
}