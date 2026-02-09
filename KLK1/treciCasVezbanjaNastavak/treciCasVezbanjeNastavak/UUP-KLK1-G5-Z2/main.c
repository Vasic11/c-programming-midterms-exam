#include <stdio.h>
#include <stdlib.h>

int jeParan(int n){
    int br=n;
    while(br>0){
        int k=br%10;
        if(k%2==1)return 0;
        br/=10;
    }
    return 1;

}

int brCif(int n){
    int cnt=0;
    while(n){
        cnt++;
        n/=10;
    }
    return cnt;

}

int main(){

    char ch;
    int broj=0;
    int suma=0;
    int brojReda = 1;

    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int br=ch-'0';
            broj = broj*10+br;
        }
        if(ch>='a'&&ch<='z'){
            if(broj){
                if(brojReda%2==0&&(brCif(broj)%2==0)){
                    suma+=broj;
                }
                if(brojReda%2==1&&(brCif(broj)%2==1)){
                    suma+=broj;
                }
                printf("Broj: %d---BrojReda: %d, Suma: %d\n",broj,brojReda,suma);
                broj=0;
            }
        }
        if(ch=='\n'){
            if(broj){
                if(brojReda%2==0&&(brCif(broj)%2==0)){
                    suma+=broj;
                }
                if(brojReda%2==1&&(brCif(broj)%2==1)){
                    suma+=broj;
                }
                printf("Broj: %d---BrojReda: %d, Suma: %d\n",broj,brojReda,suma);
                broj=0;
            }
            brojReda++;
            if(brojReda==4)break;
        }
    }

    printf("%d ", suma);

    return 0;
}
