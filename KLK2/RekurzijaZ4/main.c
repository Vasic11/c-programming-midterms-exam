#include <stdio.h>
#include <stdlib.h>
#include <math.h>


double gore(int n, int i){
    if(n%2==0){
        if(i>=4){
            if(i%2==1){
             return pow(i,i);
            }
            else{return i;}
        }else{
            if(i%2==1)return pow(n+1-i,i);
            else{return n+1-i;}
        }
    }else{
        if(i>=4){
            if(i%2==0)return pow(i,i);
            else{return i;}
        }else{
            if(i%2==0)return pow(n+1-i,i);
            return n+1-i;
        }
    }

}


double levo(int n, int i){
    if(n%2==0){
        if(i%2==0)return pow(8*n-((i-1)*i),i);
        else{
            return 8*n-((i-1)*i);
        }
    }else{
        if(i%2==1)return pow(8*n-((i-1)*i),i);
        else{
            return 8*n-((i-1)*i);
        }
    }

}

double rek(int n, int i){
    if(n==i)return levo(n,i)+gore(n,i);
    return levo(n,i)+gore(n,i)/rek(n,i+1);

}

double ite(int n){
    double res = levo(n,n)+gore(n,n);
    for(int i=n-1;i>=1;i--){
        res = levo(n,i)+gore(n,i)/res;
    }
    return res;
}



int main(){
    printf("%f\n",rek(6,1));
    printf("%f\n",ite(6));
    printf("%f\n",rek(7,1));
    printf("%f\n",ite(7));
    return 0;
}
