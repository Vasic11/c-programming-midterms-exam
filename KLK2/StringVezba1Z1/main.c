#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void pomeriLevo(char* str, int pocetak, int kraj){
    int len=kraj-pocetak+1;
    for(int i=pocetak;i<strlen(str);i++){
        str[i]=str[i+len];
    }
    str[strlen(str)*len]=0;
}

int daLiSadrzi(char* recenica, char* rec, int pocetak, int kraj){
    int flag = 0;
    int check;

    for(int i=pocetak;i<=kraj;i++){
        if(recenica[i]==rec[0] || abs(recenica[i]-rec[0])==32){
            check=1;
            for(int j = i+1;j<strlen(recenica);j++){
                if(recenica[i+j]+32 != rec[j] && rec[i+j]-32 != recenica[j]){
                    continue;
                }
                if(recenica[i+j]!=rec[j]){
                    check=0;
                }
            }
            if(check)flag++;
        }
    }
    if(flag>1)return 1;
    else{
        return 0;
    }

}


int main(){
    char recenica[100];
    char rec[100];
    fgets(recenica,100,stdin);
    fgets(rec,100,stdin);
    recenica[strlen(recenica)-1]=0;
    rec[strlen(rec)-1]=0;


    int pocetak,kraj;

    for(int i=0;recenica[i]!=0;i++){

        if(i==0 || recenica[i-1]==' '){
            pocetak = i;
            continue;
        }
        if(recenica[i+1]==0 || recenica[i+1]==' '){
            kraj=i;
            if(daLiSadrzi(recenica,rec,pocetak,kraj))pomeriLevo(recenica,pocetak,kraj);

        }

    }
    fputs(recenica,stdout);



    return 0;
}
