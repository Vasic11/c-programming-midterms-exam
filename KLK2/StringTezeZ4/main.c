#include <stdio.h>
#include <stdlib.h>
#include <string.h>



int provera(char*prviString, char*drugiString, int pocetak, int kraj){
    int slovoZaProveru=0;
    for(int i=pocetak;i<=kraj;i++){
        for(int j=0;j<strlen(drugiString);j++){
            if(prviString[i]==drugiString[j]){
                if(prviString[i]==drugiString[slovoZaProveru]){
                    slovoZaProveru++;
                }else{
                    return 0;
                }
            }
        }
    }
    int duzina = strlen(drugiString);
    if(slovoZaProveru==duzina)return 1;
    else{
        return 0;
    }

}


///moral domar romor sumoran temporalni mormonska
/// mora
int main(){

    char prviString[100];
    char drugiString[100];

    fgets(prviString,100,stdin);
    fgets(drugiString,100,stdin);

    prviString[strlen(prviString)-1]=0;
    drugiString[strlen(drugiString)-1]=0;

    int pocetak,kraj;

    for(int i=0;i<strlen(prviString);i++){
        if(i==0||prviString[i-1]==' '){
            pocetak=i;
        }
        if(prviString[i+1]==0||prviString[i+1]==' '){
            kraj=i;
            if(!provera(prviString,drugiString,pocetak,kraj)){
                int duzina = kraj-pocetak+1;
                ///if(prviString[kraj+1]==' ')duzina++;
                for(int i=pocetak;i<strlen(prviString);i++){
                    prviString[i]=prviString[i+duzina];
                }
            }
        }
    }

    fputs(prviString,stdout);


    return 0;
}
