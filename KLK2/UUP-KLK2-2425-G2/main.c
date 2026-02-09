#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int pretvoriBroj(char*s,int pocetak, int kraj){
    int br=0;
    int mesto=1;
    for(int i=pocetak;i<=kraj;i++){
        if(s[i]-'0'>=0&&s[i]-'0'<=9){
            int newBr=s[i]-'0';
            br=(br*mesto)+newBr;
            mesto*=10;
        }
    }
    return br;

}

void ocistiString(char*s, char*izlaz){
    int flag=0;
    int min=10000;
    int max=-10000;
    int pocetak,kraj;
    for(int i=0;i<strlen(s);i++){
        if(i==0 || (s[i-1]-'0'>=0 && s[i-1]-'0'<=9)){
            pocetak=i;
            flag=1;
            continue;
        }
        if(s[i+1]==0 || (s[i+1]-'0'>=0&&s[i+1]-'0'<=9)){
            kraj=i;
            if(flag){
                flag=0;
                int duzina = kraj-pocetak+1;
                if(duzina>max){
                    max=duzina;
                }
                if(min>duzina){
                    min=duzina;
                }
            }
        }
    }
    flag=0;
    for(int i=0;i<strlen(s);i++){
        if(i==0 || (s[i-1]>='a'&&s[i-1]<='z')){
            pocetak=i;
            flag=1;
            continue;
        }
        if(s[i+1]==0 || (s[i+1]>='a'&&s[i+1]<='z')){
            kraj=i;
            if(flag){
                flag=0;
                int broj = pretvoriBroj(s,pocetak,kraj);
                int duzina = kraj-pocetak+1;
                if(broj>=min && broj<=max){
                    for(int i = pocetak;i<strlen(s);i++){
                        s[i]=s[i+duzina];
                    }
                    s[strlen(s)+duzina]=0;
                    i--;
                }
            }
        }
    }
    for(int i=0;i<strlen(s);i++){
        izlaz[i]=s[i];
    }
    izlaz[strlen(izlaz)]=0;

}
///10abrakadabra11kratka5rec2rec200min18
int main(){
    char s[100];
    char izlazi[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    ocistiString(s,izlazi);
    fputs(izlazi,stdout);
    return 0;
}
