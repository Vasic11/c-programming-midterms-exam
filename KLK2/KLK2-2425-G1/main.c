#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){

    char prviString[100];
    int i=0;
    while(fgets(prviString,100,stdin)){
        printf("i:%d-%c\n",i,prviString[i]);
        i++;
    }
    prviString[strlen(prviString)-1]=0;
    fputs(prviString,stdout);
    return 0;
}
