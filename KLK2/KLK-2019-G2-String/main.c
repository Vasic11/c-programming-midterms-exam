#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){


    char str[100];
    fgets(str,100,stdin);
    str[strlen(str)-1]=0;

    int pocetak,kraj;
    pocetak = 0;
    kraj = strlen(str)-1;

    while(1){
        char s1 = str[pocetak];
        char s2 = str[kraj];

        if(s1==s2){
            printf("Ista slova: %c %c %d %d\n",s1,s2,pocetak,kraj);
            if(kraj-pocetak==1 || kraj==pocetak){
                printf("Jeste palindrom");
                break;
            }
            pocetak++;
            kraj--;
        }else if(s1==' '){
            printf("S1 razmak %d %d\n",pocetak,kraj);
            if(kraj-pocetak==1|| kraj==pocetak){
                printf("Jeste palindrom");
                break;
            }
            pocetak++;
        }else if(s2==' '){
            printf("S2 razmak %d %d\n",pocetak,kraj);
            if(kraj-pocetak==1|| kraj==pocetak){
                printf("Jeste palindrom");
                break;
            }
            kraj--;
        }else if((s1=='n'&&s2=='j')||(s1=='l'&&s2=='j')){
            printf("S1: %c - S2: %c %d %d\n",s1,s2,pocetak,kraj);
            if(kraj-pocetak==1|| kraj==pocetak){
                printf("Jeste palindrom");
                break;
            }
            pocetak++;
            kraj--;
        }else{
            printf("Nije- S1: %c - S2: %c\n",s1,s2);
            printf("Nije palindrom");
            break;
        }

    }

///i jogurt ujutru goji
    ///fputs(str,stdout);
    return 0;
}
