#include <stdio.h>
#include <stdlib.h>

double levo(int n, int i){
    if(i%2)return n+(i/2);
    else{
        return n-(i/2);
    }
}

double desno(int n, int i){
    if(i<4)return i;
    else{
        return (n-i)+1;
    }
}

int znak(int i){
    if(i%2)return 1;
    else{
        return -1;
    }
}

double rek(int n, int i){
    if(n==i)return levo(n,i)+desno(n,i)*znak(i);
    return levo(n,i)+desno(n,i)*znak(i)/rek(n,i+1);
}

double ite(int n){
    double res = levo(n,n)+desno(n,n)*znak(n);
    for(int i=n-1;i>=1;i--){
        res = levo(n,i)+desno(n,i)*znak(i)/res;
    }
    return res;

}

int main(){


    int a,b;
    while(1){
        scanf("%d%d",&a,&b);
        printf("%f\n",rek(a,b));
        printf("%f\n",ite(a));
    }
    return 0;
}
