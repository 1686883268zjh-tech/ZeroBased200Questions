#include<stdio.h>
int main(){
    int n,s,t=1;
    while (scanf("%d",&n)!=EOF)
    {
        s = 0;
        t = 1;
        for(int i=1;i<=n;i++){
            t=t*i;
            s+=t;
        }
        printf("%d\n",s);
    }
    
    return 0;
}