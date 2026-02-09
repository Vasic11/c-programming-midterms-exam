#include <stdio.h>
#include <stdlib.h>
#include <math.h>
double fib(int i){
    if(i==1||i==2)return 1;
    int prvi= 1;
    int drugi = 1;
    int sledeci = prvi + drugi;
    int cnt=3;
    while(1){
        if(cnt==i)return sledeci;
        prvi=drugi;
        drugi=sledeci;
        sledeci = prvi+drugi;
        cnt++;
    }

}

double jeProst(int i){
    if(i==1)return 0;
    for(int k=2;k<=i/2;k++){
        if(i%k==0)return 0;
    }
    return 1;
}

double nProst(int i){
    int br=1;
    int cnt=0;
    while(1){
            if(jeProst(br))cnt++;
            if(cnt==i)return br;
            br++;
    }

}

double rek(int n, int i){
    ///printf("Fib: %f Prost: %f I: %d\n",fib(i),nProst(i),i);
    if((n+1)==i)return sqrt(fib(i)/nProst(i));
    return sqrt(fib(i)/nProst(i)+rek(n,i+1));

}

double ite(int n){
    double rez = sqrt(fib(n+1)/nProst(n+1));
    for(int i=n;i>=1;i--){
        rez = sqrt(fib(i)/nProst(i)+rez);
    }
    return rez;

}


int main(){
    int i;
    while(1){
        scanf("%d",&i);
        printf("%f\n",rek(5,i));
        printf("%f\n",ite(5));
        printf("%f\n",rek(6,i));
        printf("%f\n",ite(6));
    }
    return 0;
}
