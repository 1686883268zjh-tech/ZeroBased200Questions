#include<stdio.h>
#include<math.h>
int main(){
    float m,pi;
    while (scanf("%f",&m)!=EOF)
    {   
        float s=0;
        for(int i=1;i<=100;i++)
        {   
            s+=pow(-1,i-1)*(1.0/(2*i-1));
            if(1.0/(2*i-1)<m)
            {    
                break;
            }
        }
        printf("%.4f\n",4.0*s);
    }
    return 0;
}