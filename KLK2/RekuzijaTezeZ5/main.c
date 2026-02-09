#include <stdio.h>
#include <stdlib.h>

int jeProst(int n){
    if(n==0||n==1)return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}

int prost(int n){
    int br=1;
    int cnt=0;
    while(1){
        if(jeProst(br))cnt++;
        if(cnt==n)return br;
        br++;
    }

}

double levo(int n, int i){
    if(i%2) return n;
    else{
        return n+1;
    }
}

double znak(int i){
    if(i%2)return 1;
    else{
        return -1;
    }
}

double gore(int n, int i){
     if(i==1)return 1;
     return gore(n,i-1)+prost(i-1);
}

double rek(int n,int i){
    if(n==i)return levo(n,i);
    return levo(n,i)+gore(n,i)*znak(i)/rek(n,i+1);
}

double ite(int n){
    double rez = levo(n,n);
    for(int i=n-1;i>=1;i--){
        rez = levo(n,i)+gore(n,i)*znak(i)/rez;
    }
    return rez;
}


int main(){
    printf("%f\n",rek(7,1));
    printf("%f\n",ite(7));
    printf("%f\n",rek(8,1));
    printf("%f\n",ite(8));
    return 0;
}
