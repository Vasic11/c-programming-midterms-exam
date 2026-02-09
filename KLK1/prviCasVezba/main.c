#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*
int pom(int arg, int n){
    int zbir=0;
    int brojac=0;
    for(int i = 1; i<=arg;i++){
        if(arg%i==0){
            zbir+=i;
            brojac++;
        }
        if(brojac==n)return zbir;
    }
    return zbir;
}
*/



/*
int jeProst(int arg){
    if(arg==1)return 0;
    for(int n=2;n<=arg/2;n++){
        if(arg%n==0)return 0;
    }
    return 1;
}
int pom(int arg){
    if(jeProst(arg))return arg;
    int cnt=1;
    while(1){
        if(jeProst(arg-cnt))return arg-cnt;
        if(jeProst(arg+cnt))return arg+cnt;
        cnt++;
    }
}
*/


int duzinaBroja(int arg){
    int cnt=0;
    while(arg){
        arg/=10;
        cnt++;
    }
    return cnt;
}

int kub(int arg){
    return arg*arg*arg;
}

/*
int pom(int arg){
    int brCif=duzinaBroja(arg);
    int prvi=0;
    int drugi=0;
    int granica=0;
    int srednjaCif=0;
    if(brCif%2==0){
        granica=brCif/2;
        while(granica){
            prvi=arg%10;
            arg/=10;
            drugi=arg%10;
            granica--;
        }
        srednjaCif = prvi>drugi?prvi:drugi;
    }else{
        granica=brCif/2+1;
        while(granica){
            prvi=arg%10;
            arg/=10;
            granica--;
        }
        srednjaCif=prvi;
    }
    return srednjaCif;


}

int obrt(int arg,int n){
    int brojCif=duzinaBroja(arg)-n;
    int ct=pow(10,n);
    int br1= arg%ct;
    arg/=ct;
    int noviBr=br1*(pow(10,brojCif))+arg;
    return noviBr;
}
*/

/*
int obilan(int n){
    int zbir=0;
    for(int i=1;i<=n/2;i++){
        if(n%i==0)zbir+=i;
    }
    if(zbir>n)return 1;
    else{return 0;}

}

int prvaCifra(int n){
    while(n>10){
        n/=10;
    }
    return n;
}

int pr(int n){
    int br = duzinaBroja(n);
    int sekac = pow(10,br-1);
    int nb = n/sekac;
    return nb;
}

int pom(int n){
    int pr = prvaCifra(n);
    int poslednjaCifra = n%10;
    int res = pow(pr*poslednjaCifra,2);
    return res;
}
*/

int poslednji(int n){
    int seci = pow(10,duzinaBroja(n)-1);
    int levo= n/seci;
    n%=seci;
    printf("Levo: %d ",levo);
    return n;
}

int sumaSimetricnih(int n){
    int brCif = duzinaBroja(n);
    int delilac =  pow(10,brCif-1);
    int granica;
    if(brCif%2==0){
        granica = brCif/2;
    }else{
        granica = brCif/2+1;
    }
    while(granica){
            if(n<10){
                if(n==brCif)return 1;
            }
        int prviBroj = n%10;
        int poslednjiBroj =(n/delilac)%10;
        int suma = prviBroj+poslednjiBroj;
        if(suma!=brCif){
            return 0;
        }
        n%=delilac;
        n/=10;
        delilac/=100;
        granica--;
    }
    return 1;

}

int prostBroj(int n){
    if(n==1||0)return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}

int pom(int arg){
    int noviBroj=0;
    int stepen=1;
    while(arg!=0){
        int br = arg%10;
        if(br!=0&&br!=1&&prostBroj(br)){
            noviBroj +=br*stepen;
            stepen*=10;
        }
        arg/=10;
    }
    return noviBroj;
}

int main()
{
    int a,b;

    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++){
        if(i==pom(i))
            printf("%d \n", i);
        }






    while(1){
        scanf("%d%d",&a,&b);
        printf("%d \n",prostBroj(a));
    }


    return 0;
}
