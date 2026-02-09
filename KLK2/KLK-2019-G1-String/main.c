#include <stdio.h>
#include <stdlib.h>
#include <String.h>


/// ovo je palindrom za reper

void obrni(char*string,int pocetak, int kraj){
    char temp;
    while(pocetak<=kraj){
        temp = string[pocetak];
        string[pocetak]= string[kraj];
        string[kraj]=temp;
        pocetak++;
        kraj--;
    }
}

int daLiJePalindrom(char*string,int pocetak, int kraj){
    int duzina = kraj-pocetak+1;
    char s1,s2;
    for(int i=pocetak;i<pocetak+duzina/2;i++){
        s1 = string[i];
        s2 = string[kraj];
        if(s1!=s2)return 0;
        kraj--;
    }
    return 1;
}

void povecajSlovo(char* string,int pocetak, int kraj){
    char s;
    for(int i=pocetak;i<=kraj;i++){
        s=string[i];
        string[i]=s-32;
    }
}

int main(){

    char string[100];

    fgets(string,100,stdin);
    string[strlen(string)-1]=0;

    int pocetak,kraj;

    for(int i=0;i<strlen(string);i++){
        if(i==0 || string[i-1]==' '){
            pocetak=i;
        }
        if(string[i+1]==0 || string[i+1]==' '){
            kraj=i;
            ///printf("%d %d\n",pocetak,kraj);
            ///obrni(string,pocetak,kraj);
            ///printf("Pal: %d\n",daLiJePalindrom(string,pocetak,kraj));
            if(daLiJePalindrom(string,pocetak,kraj)){
                povecajSlovo(string,pocetak,kraj);
            }else{
                obrni(string,pocetak,kraj);
            }
        }
    }
    fputs(string,stdout);
    return 0;
}
