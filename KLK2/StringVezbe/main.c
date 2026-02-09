#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>



void provera(char*s, char*p, int pocetak, int kraj){
    int duzina = kraj-pocetak+1;
    int cnt=0;
    int flag=0;
    int pocetak2;
    int j=0;
    int prvi=0;
    int drugi=0;
    ///if(duzina%2==1){
        int duzinaProvere = strlen(p);
        for(int i=0;i<strlen(p);i++){
            for(int j=pocetak;pocetak<=kraj;j++){
                if(p[i]==s[j]){
                    cnt++;
                    prvi=j;
                }
            }
            if(prvi!=0){
                if(prvi>drugi){drugi=prvi;prvi=0;}else{cnt+=10000000;}
            }
        }
        printf("CNT %d\n",cnt);
        if(cnt!=duzinaProvere){

            for(int i=pocetak;i<strlen(s);i++){
                s[i]=s[i+duzina];
            }
            s[strlen(s)+duzina]=0;
        }

    ///}
}

/// hazari azbuka pazar oranje zagor tor
/// moral domar romor sumoran temporalni mormonska
int main(){

    char s[100];
    char p[100];
    fgets(s,100,stdin);
    fgets(p,100,stdin);
    s[strlen(s)-1]=0;
    p[strlen(p)-1]=0;

    int pocetak,kraj;

    for(int i = 0; i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            pocetak = i;
            continue;
        }
        if(s[i+1]==' ' || s[i+1]==0){
            kraj=i;
            provera(s,p,pocetak,kraj);
        }
    }
    ///for(int i=0; i<strlen(s);i++){
    ///    if(s[i]==' ' && s[i+1]==' '){
    ///        for(int j = i;j<strlen(s);j++){
    ///            s[j] = s[j+1];
    ///        }
    ///    }
    ///}
    fputs(s,stdout);


    return 0;
}
