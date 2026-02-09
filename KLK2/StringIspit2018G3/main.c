#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
Ulaz
    abbcfffggggtt

    abbbcfffggtt

Izlaz
    a-bb-c-fff-gg-tt-

    abbbcfffggtt0


*/


void pomeriDesno(char* str,int desni){
    int duzinaStringa = strlen(str)+1;
    for(int i = duzinaStringa; i>desni;i--){
        str[i]=str[i-1];
    }
}
int main(){

    char str[100];
    fgets(str,100,stdin);
    str[strlen(str)-1]=0;

    char levi,desni;
    levi=str[0];
    int i=1;

    while(str[i]!=0){
        desni=str[i];
        if(desni!=levi){
            pomeriDesno(str,i);
            str[i]='-';
        }
        levi=desni;
        i++;
    }
    int n= strlen(str);
    str[n]='-';
    str[n+1]=0;
    fputs(str,stdout);


    return 0;
}
