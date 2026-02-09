#include <stdio.h>
#include <stdlib.h>

int jeFib(int n){
    int prvi=1;
    int drugi= 1;
    int sledeci = 0;
    while(sledeci<=n){
        if(n==sledeci)return 1;
        prvi=drugi;
        drugi=sledeci;
        sledeci=prvi+drugi;
        ///printf("Sledeci: %d\n",sledeci);
    }
    return 0;
}

int jeRaz(int n){

    for(int i=1;i<=n;i++){
        if(jeFib(i)){
            for(int j = 1;j<=n;j++){
                if(jeFib(j)){
                    if(j+i==n)return 1;
                }
            }
        }
    }
    return 0;

}

int main(){

    char ch;
    int broj=0;
    int brojReda=0;
    int najmanjiBroj=999;
    int suma=0;
    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int br = ch-'0';
            broj = broj * 10 + br;
        }
        if(ch == ' '){
            if(brojReda==1){
                if(jeRaz(broj))suma+=broj;
                else{
                    if(broj<najmanjiBroj)najmanjiBroj=broj;
                }
                printf("Suma: %d---Broj:%d\n",suma,broj);
                broj=0;
            }
        }
        if(ch=='\n'){
            brojReda++;
            if(brojReda==2){
                if(jeRaz(broj))suma+=broj;

                else{
                  if(broj<najmanjiBroj)najmanjiBroj=broj;
                }

                broj=0;
            }
            broj=0;

            if(brojReda==2)break;
        }
    }
    if(broj){
            printf("Broj: %d",broj);
        if(broj<najmanjiBroj)najmanjiBroj=broj;
    }
    printf("Suma: %d, Najmanji: %d",suma,najmanjiBroj);
    return 0;
}
