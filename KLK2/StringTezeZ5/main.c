#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int provera(char*prviString, char*drugiString, int pocetak, int kraj){
    int slovoZaProveru=0;
    int brPon=0;

    for(int i=pocetak;i<=kraj;i++){
        for(int j=0;j<strlen(drugiString);j++){
            if(prviString[i]==drugiString[j]){
                if(brPon==0){
                    brPon++;
                    slovoZaProveru=j+1;
                }else{
                    if(brPon>0 && (prviString[i]==drugiString[slovoZaProveru])){
                        return 1;
                    }
                }
            }
        }
    }
    return 0;


    if(brPon>1){
        return 1;
    }else{
        return 0;
    }

}

///(dfhhj)fg(adbjdbnc)agh(haj)gh(akjh)
///dhj

int main(){
    char prviString[100];
    char drugiSTring[100];
    char treciString[100]="";
    fgets(prviString,100,stdin);
    fgets(drugiSTring,100,stdin);

    prviString[strlen(prviString)-1]=0;
    drugiSTring[strlen(drugiSTring)-1]=0;

    int pocetak,kraj;

    for(int i=0;i<strlen(prviString);i++){
        if(prviString[i-1]=='('){
            pocetak=i;
        }
        if(prviString[i+1]==')'){
            kraj=i;
            ///printf("Pocetak: %d, Kraj: %d, Provera: %d\n",pocetak,kraj,provera(prviString,drugiSTring,pocetak,kraj));
            if(provera(prviString,drugiSTring,pocetak,kraj)){
                    int duzina = strlen(treciString);
                    for(int i=pocetak;i<=kraj;i++){
                        treciString[duzina++]=prviString[i];
                    }
                    treciString[strlen(treciString)]=' ';
                    treciString[strlen(treciString)+1]=0;
            }
        }

    }
    fputs(treciString,stdout);

    return 0;
}
