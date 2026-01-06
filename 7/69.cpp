#include<stdio.h>
int main(){
    int n,m;
    while (scanf("%d",&n)!=EOF)
    {   
        m=1;
        for(int i=1;i<n;i++){
            m=(m+1)*2;
        }
        printf("%d\n",m);
    }
    
    return 0;
}