#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int najmanjaRazadaljina(char*string, int pocetak, int kraj){
    int minRazadaljina = 999;

    for(int i=pocetak;i<=kraj;i++){
        for(int j=i+1;j<=kraj;j++){
            if(string[i]==string[j]){
                int razdaljina = abs(i-j);
                if(minRazadaljina>razdaljina)minRazadaljina=razdaljina;
            }
        }
    }
    if(minRazadaljina==999) minRazadaljina=0;
    return minRazadaljina-1;

}


/// mamaa kjloijk abc hjkjk

int main(){

    char string[100];
    fgets(string,100,stdin);
    string[strlen(string)-1]=0;

    int pocetak, kraj;

    for(int i = 0;i <strlen(string);i++){
        if(i==0 || string[i-1]==' '){
            pocetak=i;
        }
        if(string[i+1]==0 || string[i+1]==' '){
            kraj=i;
            if(najmanjaRazadaljina(string,pocetak,kraj)>-1){
                char ch;
                for(int i=pocetak;i<=kraj;i++){
                    printf("%c",string[i]);
                }
                printf(" - %d\n",najmanjaRazadaljina(string,pocetak,kraj));
            }

        }
    }


    return 0;
}
