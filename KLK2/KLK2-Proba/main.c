#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){

    char s[100];
    int seen[26]={0};
    while(1){
        fgets(s,100,stdin);
        s[strlen(s)-1]=0;
        if(strlen(s)==0)break;
        for(int i=0;i<strlen(s);i++){
            char c=s[i];
            seen[c-'a']=1;
        }
    }
    for(int i=0;i<26;i++){
        if(!seen[i]){
            printf("%c",'a'+i);
        }
    }




    return 0;
}
