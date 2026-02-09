#include <stdio.h>
#include <stdlib.h>
#include <math.h>
double gore(int n, int i){
    int broj = (i-1)%(n/2)+1;
    if(i%2)return pow(2*n-i,broj);
    else{
        return n-i+1;
    }

}

double dole(int n, int i){
    if(i%2)return n+1-i;
    else{
        int stepen = (i-1)%(n/2)+1;
        return pow(n*2-i,stepen);
    }
}

double rek(int n, int i){
    if(n==i)return sqrt(gore(n,i)/dole(n,i));
    return sqrt(gore(n,i)/dole(n,i)+rek(n,i+1));

}
double ite(int n){
    double res = sqrt(gore(n,n)/dole(n,n));
    for(int i=n-1;i>=1;i--){
        res = sqrt(gore(n,i)/dole(n,i)+res);
    }
    return res;
}

int main(){
    int a,b,res;
    while(1){
        scanf("%d%d",&a,&b);
        printf("%f\n",rek(a,b));
        printf("%f\n",ite(a));

    }
    return 0;
}
