#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/// hazari azbuka pazar oranje zagor tor
/// zar


int daLiSeces(char* prviString, char* drugiString, int pocetak, int kraj){

    int duzina = kraj-pocetak+1;
    if(duzina%2){
        int pojavljivanje = 0;
        int provera = strlen(drugiString);
        for(int i=0;i<strlen(drugiString);i++){
            for(int j=pocetak;j<=kraj;j++){
                if(drugiString[i]==prviString[j]){
                    pojavljivanje++;
                    break;
                }
            }
        }
        if(pojavljivanje==provera)return 1;
        ///printf("Pojavljivanje: %d\n",pojavljivanje);
    }
    return 0;
}

void brisi(char* prviString, char* drugiString, int pocetak, int kraj){
    int duzina = kraj-pocetak+1;
    for(int i=pocetak;i<strlen(prviString);i++){
        prviString[i]=prviString[i+duzina];
    }

}


int main(){
   char prviString[100];
   char drugiString[100];

   fgets(prviString,100,stdin);
   fgets(drugiString,100,stdin);

   prviString[strlen(prviString)-1]=0;
   drugiString[strlen(drugiString)-1]=0;

   int prvi,poslednji;


   for(int i=0; i<strlen(prviString);i++){
        if(i==0 || prviString[i-1]==' '){
            prvi=i;
        }
        if(prviString[i+1]==' '||prviString[i+1]==0){
            poslednji=i;
            ///printf("%d %d %d\n",prvi,poslednji,daLiSeces(prviString,drugiString,prvi,poslednji));
            if(daLiSeces(prviString,drugiString,prvi,poslednji)){
                brisi(prviString, drugiString, prvi, poslednji);
            }
        }
   }
   fputs(prviString,stdout);


   return 0;
}
