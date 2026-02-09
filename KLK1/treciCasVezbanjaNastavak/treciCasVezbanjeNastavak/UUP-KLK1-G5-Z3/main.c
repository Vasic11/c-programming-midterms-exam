#include <stdio.h>
#include <stdlib.h>

int jeProst(int n){
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}


int jeRazdvojiv(int n){
    for(int i=2;i<=n;i++){
        int br1=i;
        for(int j=i;j<=n;j++){
            int br2=j;
            if(jeProst(br1)){
                if(jeProst(br2)){
                    if(br1*br2==n)return 1;
                }
            }
        }
    }
    return 0;

}

int main(){

    char ch;
    int broj=0;
    double suma=0;
    int najmanji = 999;
    int granica=-1;
    int cnt=0;
    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int br= ch-'0';
            broj=broj*10+br;
        }
        if(ch==' '){
            if(broj&&(granica>=0)){
                if(jeRazdvojiv(broj)){
                    suma+=broj;
                }else{
                    if(broj<najmanji){
                        najmanji=broj;
                    }
                }
                ///printf("Napravljen broj: %d\n",broj);
                broj=0;
                cnt++;
            }
        }
        if(ch=='\n'){
            if(granica<0&&broj){
                granica=broj;
                broj=0;
            }else{
                if(broj){
                    if(jeRazdvojiv(broj)){
                        suma+=broj;
                    }else{
                        if(broj<najmanji){
                            najmanji=broj;
                        }
                    }
                    ///printf("Napravljen broj: %d\n",broj);
                    broj=0;
                    cnt++;
                }
            }
        }
        if(cnt==granica)break;

    }
    double res = suma/najmanji;
    printf("%.2f",res);


    return 0;
}
