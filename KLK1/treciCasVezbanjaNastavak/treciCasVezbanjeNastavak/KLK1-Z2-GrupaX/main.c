#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ch;
    int broj=0;
    int suma=0;
    int brojeviSume=0;
    int brojBrojeva=0;
    int brojRedova=1;

    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int br=ch-'0';
            broj=broj*10+br;

        }
        if(ch==' '){
            if(broj%brojRedova==0){
                    if(broj>0){
                       suma+=broj;
                        brojeviSume++;
                    }
                ///suma+=broj;
                ///brojeviSume++;
                printf("U=''-Suma: %d, DodatBroj: %d, BrojReda: %d BrojeviSume: %d\n",suma,broj, brojRedova,brojeviSume);
            }
            if(broj>0)brojBrojeva++;
            ///brojBrojeva++;
            broj=0;
        }
        if(ch=='\n'){
            if(broj){
                if(broj%brojRedova==0){

                    suma+=broj;
                    brojeviSume++;
                    printf("U=\\-Suma: %d, DodatBroj: %d, BrojReda: %d BrojeviSume: %d\n",suma,broj, brojRedova,brojeviSume);
                }
                if(broj>0)brojBrojeva++;
                ///brojBrojeva++;
                broj=0;
            }
            brojRedova++;
        }
        if(brojRedova==5)break;
    }
    printf("SumaBrojeva: %d\BrojSume: %d",suma,brojeviSume);

    return 0;
}
