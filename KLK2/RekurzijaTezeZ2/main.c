#include <stdio.h>
#include <stdlib.h>

double desno(int i){
    return i*i;
}


double levo(int n,int i){
    if(i%2)return (65+n-1)+(i-1);
    else{
        return (65+n)-i;
    }

}

double rek(int n, int i){
    if(n==i)return levo(n,i)+desno(i);
    return levo(n,i)+desno(i)/rek(n,i+1);

}
double ite(int n){
    double rez = levo(n,n)+desno(n);
    for(int i=n-1;i>=1;i--){
        rez = levo(n,i)+desno(i)/rez;
    }
    return rez;
}


int main(){
    printf("%lf\n",rek(7,1));
    printf("%lf\n",ite(7));
    printf("%lf\n",rek(8,1));
    printf("%lf\n",ite(8));
    return 0;
}
