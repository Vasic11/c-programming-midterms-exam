#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int jeParan(int n){
    return !(n%2);
}

///{32 53 12}(31 6 2)123{355}(3 7)
int main(){

    char ch;
    int najmanjiParan = 999;
    int najveciBroj = 0;
    int najmanjiBroj = 999;
    int broj = 0;
    int flagMalaZagrada = 0;
    int flagVelikaZagrada = 0;
    int suma = 0;
    while((ch=getchar())!='\n'){
        if(ch>='0'&&ch<='9'){
            int tren = ch-'0';
            broj = (broj*10)+tren;


        }
        if(ch=='{'){
            if(broj)suma+=broj;
            broj=0;
            flagVelikaZagrada=1;
            najmanjiBroj=999;
            najveciBroj=0;
        }
        if(ch=='('){
            if(broj)suma+=broj;
            broj=0;
            flagMalaZagrada=1;
            najmanjiParan=999;

        }
        if(ch==' '){
            if(flagMalaZagrada){
                if(jeParan(broj)){
                    if(najmanjiParan>broj)najmanjiParan=broj;

                }
            }
            if(flagVelikaZagrada){
                if(broj>najveciBroj)najveciBroj=broj;
                if(broj<najmanjiBroj)najmanjiBroj=broj;
                if(najmanjiBroj==najveciBroj)najmanjiBroj=najveciBroj;
            }
            broj=0;
        }
        if(ch==')'){
            if(jeParan(broj)){
                if(najmanjiParan>broj)najmanjiParan=broj;
                suma+=najmanjiParan;
            }
            printf(" NajmanjiParan: %d\n",najmanjiParan);

            najmanjiParan=999;
            flagMalaZagrada=0;
            broj=0;
            printf("suma(): %d\n",suma);
        }
        if(ch=='}'){
                if(broj>najveciBroj)najveciBroj=broj;
            if(najmanjiBroj>broj)najmanjiBroj=broj;
            if(najveciBroj==najmanjiBroj)najmanjiBroj=najveciBroj;
            printf("Najveci: %d--- Najmanji: %d\n",najveciBroj,najmanjiBroj);
            suma+=najveciBroj-najmanjiBroj;
            najmanjiBroj=999;
            najveciBroj=0;
            flagVelikaZagrada=0;
            broj=0;
            printf("Suma{}: %d\n",suma);
        }


    }
    if(broj)suma+=broj;
    printf(" %d ",suma);

    return 0;
}
