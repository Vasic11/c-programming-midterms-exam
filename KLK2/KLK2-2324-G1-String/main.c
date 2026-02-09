#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void sortiraj(char*pomocni){
    ///pomocni[strlen(pomocni)-1]=0;
    for(int i=0;pomocni[i];i++){
        for(int j=i+1;pomocni[j];j++){
            if(pomocni[j]<pomocni[i]){
                char ch=pomocni[i];
                pomocni[i]=pomocni[j];
                pomocni[j]=ch;
            }
        }
    }
}

void izbaciDuplikate(char*s){

    int duzina=strlen(s);
    printf("Duzina %d\n",duzina);
    for(int i=0;i<duzina;i++){
        for(int j=i+1;j<duzina;j++){
            if(s[i]==s[j]){
                for(int k=j;k<duzina;k++){
                    s[k]=s[k+1];
                }
                //j--;
                //duzina--;
            }
        }
    }

}
void izbrisi(char*s){
    s[0]=0;
}

int main(){
    char prvi[100];
    char drugi[100];
    char pomocni[100];
    fgets(prvi,100,stdin);
    fgets(drugi,100,stdin);
    prvi[strlen(prvi)-1]=0;
    drugi[strlen(drugi)-1]=0;

    int pocetak, kraj;
    for(int i=0;prvi[i];i++){
        if(prvi[i-1]==' ' || i==0){
            pocetak=i;
        }
        if(prvi[i+1]==' '||prvi[i+1]==0){
            kraj=i;
            int duzina=kraj-pocetak+1;
            for(int i=pocetak;i<=kraj;i++){
                printf("%c",prvi[i]);
            }
            printf("\n");
            for(int i=0;i<duzina;i++){
                pomocni[i]=prvi[pocetak];
                pocetak++;
            }
            sortiraj(pomocni);
            izbaciDuplikate(pomocni);
            printf("\n");
            ///izbrisi(pomocni);

        }
    }
    int duzina=strlen(pomocni);
    printf("D:%d\n",duzina);
    fputs(pomocni,stdout);


    return 0;
}
