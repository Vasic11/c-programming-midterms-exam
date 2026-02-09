#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/// 4385 53913 335
/// 0123
void pormeniBroj(char*string, int pocetak, int kraj){
    int povecaj=1;
    int duzina= kraj-pocetak+1;
    for(int i=pocetak;i<pocetak+ duzina/2;i++){
        int brLevo=((string[i]-'0')+povecaj)%10;
        int brDesno=((string[kraj-povecaj+1]-'0')+povecaj)%10;

        string[i]= brLevo+'0';
        string[kraj-povecaj+1]=brDesno+'0';
        povecaj++;
    }
    if(duzina%2){
        int brSredina = ((string[pocetak+duzina/2]-'0')+povecaj)%10;
        string[pocetak+duzina/2]=brSredina+'0';
    }

}

int main(){


    char string[100];
    fgets(string,100,stdin);
    string[strlen(string)-1]=0;

    char pocetak,kraj;
    int i=0;
    while(string[i]){

        if(i==0 || string[i-1]==' '){
            pocetak = i;
        }
        if(string[i+1]==0 || string[i+1]==' '){
            kraj=i;
            pormeniBroj(string,pocetak,kraj);
        }
        i++;
    }
    fputs(string,stdout);

    return 0;
}
