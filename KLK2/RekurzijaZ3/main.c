#include <stdio.h>
#include <stdlib.h>

double fakt(int n){
    int rez=1;
    while(n>=1){
        rez*=n;
        n--;
    }
    return rez;

}


double gore(int n, int i){
    if(i%2==0)return fakt(i/2);
    else{
        return fakt(n-(i/2));
    }

}

double dole(int n, int i){
    if(i%2==1)return (i/2)+1;
    else{
        return (n+1)-(i/2);
    }
}


double rek(int n, int i){
    ///printf("Levo: %f Gore: %f\n",dole(n,i),gore(n,i));
    if(n==i)return dole(n,i)+gore(n,i);
    return dole(n,i)+gore(n,i)/rek(n,i+1);
}

double ite(int n){
    double rez = dole(n,n)+gore(n,n);
    for(int i = n-1; i>=1; i--){
        rez = dole(n,i)+gore(n,i)/rez;
    }
    return rez;
}



int main(){
    printf("%f\n",rek(6,1));
    printf("%f\n",ite(6));
    printf("%f\n",rek(7,1));
    printf("%f\n",ite(7));
    return 0;
}
