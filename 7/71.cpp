#include<stdio.h>
int main(){
    int n,a,b,c,d;
    while (scanf("%d",&n)!=EOF)
    {   
        a=n/1000;
        b=n%1000/100;
        c=n%100/10;
        d=n%10;
        if(a*a*a*a+b*b*b*b+c*c*c*c+d*d*d*d==n){
            printf("Yes\n");
        }else{
            printf("No\n");
        }
    }
    return 0;
}