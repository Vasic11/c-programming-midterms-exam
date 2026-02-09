#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main(){

    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;


    int pocetak=0;
    int kraj = strlen(s)-1;
    int maxDuzina=0;
    while(s[pocetak]){
        if(s[pocetak]==s[kraj] || abs(s[pocetak]-s[kraj])==32){
            int res = kraj-pocetak+1;
            if(maxDuzina<res){
                    maxDuzina=res;
                ///printf("Da-MAX %d\n",maxDuzina);
            }
            ///printf("Res: %d, Levo: %c Desno: %c\n",res,s[pocetak],s[kraj]);
            pocetak++;
            kraj=strlen(s)-1;
        }else{
            kraj--;
            if(kraj==0){
                kraj=strlen(s)-1;
                pocetak++;
            }
        }

    }

    printf("Duzina: %d\n",maxDuzina);
    pocetak=0;
    while(s[pocetak]){
        if(s[pocetak]==s[kraj]|| abs(s[pocetak]-s[kraj])==32){
            int res = kraj-pocetak+1;
            if(res==maxDuzina){
                for(int i=pocetak;i<=kraj;i++){
                    printf("%c",s[i]);
                }
                printf(" ");
            }
            pocetak++;
            kraj=strlen(s)-1;
        }else{
            kraj--;
            if(kraj==0){
                kraj=strlen(s)-1;
                pocetak++;
            }
        }
    }


    return 0;
}
