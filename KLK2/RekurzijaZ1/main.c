#include <stdio.h>
#include <stdlib.h>
#include <math.h>


double gore(int n, int i){
    if(i>=4){
        return i;
    }else{
        return n+1-i;
    }
}


int dole(int n, int i){
    return i*i;
}


double rek(int n, int i){
    if(n==i)return sqrt(gore(n,i)/dole(n,i));
    return sqrt(gore(n,i)/dole(n,i)+rek(n,i+1));


}

double iter(int n){
    double rez = sqrt(gore(n,n)/dole(n,n));
    for(int i = n-1;i>=1;i--){
        rez = sqrt(gore(n,i)/dole(n,i)+rez);
    }
    return rez;

}

int main(){
    printf("%f\n",rek(7,1));
    printf("%f\n",iter(7));
    return 0;
}
