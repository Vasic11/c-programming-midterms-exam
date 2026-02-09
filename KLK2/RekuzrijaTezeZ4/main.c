#include <stdio.h>
#include <stdlib.h>
#include <math.h>
double gore(int n, int i){
    if(i==1||i==2)return 1;
    int prvi=1;
    int drugi=1;
    int sledeci= prvi+drugi;
    int cnt=3;
    while(1){
        if(cnt==i)return sledeci;
        prvi=drugi;
        drugi=sledeci;
        sledeci=prvi+drugi;
        cnt++;
    }

}


double desno(int n, int i){
    if(i%2)return i+1;
    return 1;

}

double dole(int n, int i){
    int k =n+1-i;
    return (k*(k+1))/2;
}

double rek(int n,int i){
    ///printf("Gore %f Dole: %f Desno: %f Iteracija: %d\n",gore(n,i),dole(n,i),desno(n,i),i);
    if(n==i)return sqrt(gore(n,i)/dole(n,i));
    return sqrt(gore(n,i)/dole(n,i)+desno(n,i)*rek(n,i+1));
}

double ite(int n){
    double rez = sqrt(gore(n,n)/dole(n,n));
    for(int i=n-1;i>=1;i--){
        rez = sqrt(gore(n,i)/dole(n,i)+desno(n,i)*rez);
    }
    return rez;

}


int main(){
    printf("%f\n",rek(5,1));
    printf("%f\n",ite(5));
    printf("%f\n",rek(6,1));
    printf("%f\n",ite(6));
    return 0;
}
