#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int brojCifara(int n){
    int cnt=0;
    while(n){
        n/=10;
        cnt++;
    }
    return cnt;
}

double aritmetickaSredina(int n, int m){
    if(m>brojCifara(n))return 0;
    int granica = m;
    int delilac = pow(10,brojCifara(n)-1);
    int suma=0;
    while(granica){
        int br = (n/delilac)%10;
        suma+=br;
        delilac/=10;
        granica--;
    }
    return suma/m;
}


int nFib(int n){
    int prvi = 1;
    int drugi = 1;
    int sledeci = 0;
    int cnt = 2;
    while(sledeci<=n){
        sledeci = prvi+drugi;
        cnt++;

        if(sledeci==n)return cnt;

        prvi = drugi;
        drugi = sledeci;
    }
    return -1;
}

int nFi(int n){
    int prvi = 1;
    int drugi = 1;
    int sledeci = 0;
    int cnt=3;
    while(sledeci<=n){
        sledeci = prvi+drugi;
        if(sledeci==n)return cnt;
        prvi=drugi;
        drugi=sledeci;
        cnt++;
    }
    return -1;

}

int zbirCifara(int n){
    int suma = 0;
    while(n){
        int br=n%10;
        suma+=br;
        n/=10;
    }
    return suma;
}
/*
int jeFib(int n){
    if(n==1||n==0)return 1;
    int prvi = 1;
    int drugi = 1;
    int sledeci=0;
    while(1){
        sledeci = prvi+drugi;
        if(sledeci==n)return 1;
        if(sledeci>n)return 0;
        prvi=drugi;
        drugi = sledeci;
    }
}

int pom(int n){
    int pomeraj=1;
    if(jeFib(n))return n;
    while(1){
        if(jeFib(n-pomeraj))return n-pomeraj;
        if(jeFib(n+pomeraj))return n+pomeraj;
        pomeraj++;
    }
}

int prviBroj(int n){
    if(n<10)return 0;
    return n%100;
}
int drugiBroj(int n){
    if(n<10)return 0;
    int br1 = n%10;
    br1*=10;
    n/=10;
    br1+=n%10;
    return br1;
}


int jeProst(int n){
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}

int pom(int arg){
    int br1 = prviBroj(arg);
    int br2 = drugiBroj(arg);
    int pomeraj = 1;
    if(jeProst(br1)&&jeProst(br2)){
        return br1>br2?br1:br2;
    }else if(jeProst(br2)){
        return br2;
    }else if(jeProst(br1)){
        return br1;
    }else{
        while(1){
            int veci=br1>br2?br1:br2;
            if(jeProst(veci+pomeraj))return veci+pomeraj;
            pomeraj++;
        }
    }

}

int jeProst(int n){
    for(int i = 2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}
int duzinaBroja(int n){
    int cnt=0;
    while(n){
        n/=10;
        cnt++;
    }
    return cnt;
}

int prviBroj(int n){
    if(n<10)return 0;
    int brCif=duzinaBroja(n);
    int delilac = pow(10,brCif-2);
    return n/delilac;
}

int drugiBroj(int n){
    if(n<10)return 0;
    int brCif = duzinaBroja(n);
    int delilac = pow(10,brCif-1);
    int br = (n/delilac)%10;
    delilac/=10;
    br+=((n/delilac)%10)*10;
    return br;
}
int pom(int arg){
    int br1=prviBroj(arg);
    int br2 = drugiBroj(arg);
    if(jeProst(br1)&&jeProst(br2)){
        return br1>br2?br2:br1;
    }else if(jeProst(br1)){
        return br1;
    }else if(jeProst(br2)){
        return br2;
    }else{
        int pomeraj=1;
        int manji = br1>br2?br2:br1;
        while(1){
            if(jeProst(manji-pomeraj))return manji-pomeraj;
            pomeraj++;
        }
    }
}
*/

int duzinaBroja(int n){
    int cnt=0;
    while(n){
        n/=10;
        cnt++;
    }
    return cnt;
}
/*
int jeProst(int arg){
    for(int i=2;i<=arg/2;i++){
        if(arg%i==0)return 0;
    }
    return 1;
}
int nProst(int n){
    if(n==0)return 0;
    int tren = 2;
    int cnt=0;

    while(1){
        if(jeProst(tren))cnt++;
        if(cnt==n)return tren;
        tren++;
    }

}
int proba(int n){
    int delilac = pow(10,duzinaBroja(n)-2);
    return n%delilac;

}
int pom(int arg){
    int b=arg;
    int brCif = duzinaBroja(arg);
    int delilac = pow(10,brCif-1);
    int suma=0;
    int granica;
    int povecaj1 = 1;
    int povecaj2 = 1;
    int rez=0;
    if(brCif%2==0){
        granica = brCif/2;
        int br;
        while(granica){
            br = (b/delilac)%10;
            suma += br;
            b%=delilac;
            delilac/=10;
            granica--;
        }
        while(arg){
            int tren = arg%10;
            rez += ((tren+nProst(suma))%10)*povecaj1;
            arg/=10;
            povecaj1*=10;
        }
        return rez;

    }else{
        granica = brCif/2+1;
        int br;
        while(granica){
            br=(b/delilac)%10;
            suma+=br;
            b%=delilac;
            delilac/=10;
            granica--;
        }
        while(arg){
            int tren=arg%10;
            rez+=((tren+nProst(suma))%10)*povecaj2;
            arg/=10;
            povecaj2*=10;
        }
        return rez;
    }
}
*/

int jeFib(int n){
    int prvi=1;
    int drugi = 1;
    int sledeci = 0;
    while(1){
        sledeci = prvi+drugi;
        if(sledeci==n)return 1;
        if(sledeci>n)return 0;
        prvi = drugi;
        drugi = sledeci;
    }
}
int pom(int arg){
    int a=arg;
    int b = arg;
    int brCif =duzinaBroja(arg);
    int najmanji = 999;
    int najveci = 0;
    int mesti=1;
    int noviBroj=0;
    if(jeFib(arg)){
        while(a){
            int br=a%10;
            if(br>najveci)najveci=br;
            a/=10;
        }
        while(arg){
            int br=arg%10;
            if(br==najveci){
                arg/=10;
            }else{
                noviBroj+=br*mesti;
                mesti*=10;;
                arg/=10;
            }
        }
        return noviBroj;
    }else{
        while(b){
            int br = b%10;
            if(br<najmanji)najmanji=br;
            b/=10;
        }
        while(arg){
            int br=arg%10;
            if(br==najmanji){
                arg/=10;
            }else{
                noviBroj+=br*mesti;
                mesti*=10;
                arg/=10;
            }
        }
        return noviBroj;

    }

}

int main()
{
    int a,b;
    while(1){
        scanf("%d",&a);
        printf("%d\n",pom(a));
    }

    return 0;
}
