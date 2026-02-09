#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int desnoBroj(int n){
    return n%10;
}
int duzina(int n){
    int cnt = 0;
    while(n){
        n/=10;
        cnt++;
    }
    return cnt;
}
int levoBroj(int n){
    int k=duzina(n);
    int del = pow(10,k-1);
    return n/del;
}

int jeProst(int n){
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}

int prviProst(int n){
    int pomeraj=1;
    int veci = n + 1;;
    int manji = n - 1;;
    while(1){

        if(jeProst(veci)){break;}
        veci++;
    }
    pomeraj=1;
    while(1){

        if(jeProst(manji)){break;}
        manji--;
    }
    ///printf("%d %d ",veci,manji);
    if((n-manji)<(veci-n)){
        return manji;
    }else{
        return veci;
    }
}

int obeProste(int n){
    if(jeProst(levoBroj(n))&&jeProst(desnoBroj(n)))return 1;
    return 0;
}

int obrniBroj(int n){
    int k=0;
    while(n){
        k=(k*10)+(n%10);
        n/=10;
    }
    return k;
}


///kloe325nngd723dhaU3dE39bfm1228m
int main()
{
    char ch;
    int br=0;

    while((ch=getchar())!='\n'){
        if(ch>='0'&&ch<='9'){
            int k=ch-'0';
            br=(br*10)+k;
        }
        if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')){
           if(br){
            if(obeProste(br)){
                printf("%d",obrniBroj(br));
            }else{
                printf("%d",prviProst(br));
            }
           }
           br=0;
           putchar(ch);
        }

    }
    return 0;
}
