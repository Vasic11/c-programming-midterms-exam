#include <stdio.h>
#include <stdlib.h>

int jeProst(int n){
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}
int jeRazdvojen(int n){
    int prvi;
    int sledeci;
    for(int i = 2;i<=n;i++){
        if(jeProst(i)){
            for(int k=2;k<n;k++){
                prvi=i;
                if(jeProst(k)){
                    sledeci=k;
                    int res = prvi+sledeci;
                    ///printf("Res: %d-Prvi %d---Drugi %d\n",res,prvi,sledeci);
                    if(res==n)return 1;
                }
            }
        }
    }
    return 0;
}


int main()
{
    char ch;
    int red=0;
    int broj=0;
    double suma=0;
    int najveciNerazdvojljiv = 0;
    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            if(red>0){
                int br=ch-'0';
                broj=broj*10+br;
            }
        }
        if(ch==' '){
            if(red>0){
                if(jeRazdvojen(broj)){
                    suma+=broj;
                }else{
                    if(jeProst(broj)&&broj>najveciNerazdvojljiv){
                        najveciNerazdvojljiv=broj;
                    }
                }
                broj=0;
            }
        }
        if(ch=='\n'){
            red++;
            if(red==2)break;
        }

    }
    if(ch>0){
        if(jeRazdvojen(broj)){
            suma+=broj;
        }else{
            if(jeProst(broj)&&broj>najveciNerazdvojljiv){
                najveciNerazdvojljiv=broj;
            }
        }

    }
    printf("Suma: %.3f ",suma/=najveciNerazdvojljiv);

    return 0;
}
