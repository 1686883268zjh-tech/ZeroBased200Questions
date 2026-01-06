#include<stdio.h>

int main()
{    
    int a,b,c,d,e,f;
    scanf("%d",&a);
    b=a/10000;
    c=(a%10000)/1000;
    d=(a%1000)/100;
    e=(a%100)/10;
    f=a%10;
    if(b!=0){
        printf("5\n");
        printf("%d%d%d%d%d",f,e,d,c,b);
    }else if(c!=0){
        printf("4\n");
        printf("%d%d%d%d",f,e,d,c);
    }else if(d!=0){
        printf("3\n");
        printf("%d%d%d",f,e,d);
    }else if(e!=0){
        printf("2\n");
        printf("%d%d",f,e);
    }else{
        printf("1\n");
        printf("%d",a);
    }
    return 0;
}
