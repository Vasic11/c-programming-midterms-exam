#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void obrni(char*s,int pocetak,int kraj){
    int brObrtaja=2;
    int duzina = kraj-pocetak+1;
    brObrtaja= brObrtaja%duzina;
    while(brObrtaja--){
        char prvi=s[pocetak];
        for(int i=pocetak;i<=kraj;i++){
            s[i]=s[i+1];
        }
        s[kraj]=prvi;

    }
}

///bacio je oko na svoj kutak
///mnogi iliri imali su imena slovenskog porekla
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;

    int pocetak,kraj;
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            if(s[pocetak]==s[kraj]){

                obrni(s,pocetak,kraj);
            }
        }
    }
    fputs(s,stdout);

    return 0;
}
