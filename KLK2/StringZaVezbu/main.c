#include <stdio.h>
#include <stdlib.h>
#include <string.h>

///Podstring
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    //printf("%d",strlen(s));
    int maxDuzina = strlen(s);

    for(int pozicija= 0;s[pozicija]!=0;pozicija++){


        for(int duzina=1;duzina<=maxDuzina;duzina++){
            for(int i=0;i<duzina;i++){
                printf("%c",s[i+pozicija]);
            }
            printf("\n");
        }
        maxDuzina--;
    }




    return 0;
}
