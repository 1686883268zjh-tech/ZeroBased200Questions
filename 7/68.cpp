#include<stdio.h>
int main(){
    for(int i=0;i<=20;i++){
        for(int j=0;j<=33;j++){
            for(int k=0;k<=300;k++){
                if(5.0*i+3.0*j+1.0*k/3==100&&i+j+k==100){
                    printf("%d %d %d\n",i,j,k);
                }
            }
        }
    }
    return 0;
}