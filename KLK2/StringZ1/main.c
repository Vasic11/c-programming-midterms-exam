#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void pomeriLevo(char* string,int id){
    for(int i=id;i<strlen(string);i++){
        string[i]=string[i+1];
    }

}


int main(){


    char string[100];
    fgets(string,100,stdin);
    string[strlen(string)-1]=0;

    int i=0;

    while(string[i]!=0){
        if(string[i]==' '){
            pomeriLevo(string,i);
            continue;
        }
        i++;
    }
    fputs(string,stdout);

    return 0;
}
