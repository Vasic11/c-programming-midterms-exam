#include <stdio.h>
#include <stdlib.h>

int pom(int min, int max, int granica, int noviBroj){

    for(int i=min;i<=max;i++){
        for(int j=min;j<=max;j++){
            if(j*i==noviBroj)return 1;
        }
    }
    return 0;

}


int main(){

    char ch;
    int min,max,noviBroj,granica;
    int broj=0;
    int k=0;
    double suma=0;
    int najveci=0;
    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int tren = ch-'0';
            broj = broj*10+tren;
        }
        if(ch==' '||ch=='\n'){
            k++;
            ///printf("Broj: %d-k: %d\n",broj,k);
            if(k==1){
                min=broj;
                broj=0;
            }
            if(k==2){
                max=broj;
                broj=0;
            }
            if(k==3){
                granica=broj;
                broj=0;
            }
            if(k>3){
                int h = k-3;
                ///printf("H: %d -- Granica %d\n",h,granica);
                if(granica<h)break;
                else{
                    if(pom(min,max,granica,broj)){
                        suma+=broj;
                        ///printf("USAO U POM---SUMA: %f  Broj:%d\n",suma,broj);
                    }else{
                        if(najveci<broj)najveci=broj;
                    }
                }
            }
            broj=0;

        }
    }
    suma/=najveci;
    printf("Suma: %.4f",suma);


    return 0;
}
