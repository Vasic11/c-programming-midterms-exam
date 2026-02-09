#include <stdio.h>
#include <stdlib.h>

int znak(int n, int i){
    if(i%2==0)return -1;
    else{
        return 1;
    }
}

double levo(int n, int i){
    if(i==1||i==2)return 1;
    double prvi = 1;
    double drugi = 1;
    double rez = 2;
    int granica =2;
    while(granica!=i){
        rez = prvi+drugi;
        prvi = drugi;
        drugi = rez;
        granica++;
        if(granica==i)return rez;
    }
}

double gore(int n, int i){
    if(i==n)return 0;
    return (n+1-i)*3;
}

double rek(int n, int i){
    //printf("Levo:%f Znak:%d Gore:%f\n",levo(n,i),znak(n,i),gore(n,i));
    if(n==i)return levo(n,i)+znak(n,i)*gore(n,i);
    return levo(n,i)+znak(n,i)*gore(n,i)/rek(n,i+1);
}

double ite(int n){
    double rez = levo(n,n);
    for(int i=n-1;i>=1;i--){
        rez = levo(n,i)+gore(n,i)*znak(n,i)/rez;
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
