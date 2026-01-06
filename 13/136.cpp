#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    while(fgets(s,sizeof(s),stdin)!=NULL){
        int len =strlen(s);
        if(len>0&&s[len-1]=='\n'){
            s[len-1]='\0';
        }
        for(int i=strlen(s)-1;i>=0;i=i-1){
            printf("%c",s[i]);
        }
        printf("\n");
    }
    return 0;
}