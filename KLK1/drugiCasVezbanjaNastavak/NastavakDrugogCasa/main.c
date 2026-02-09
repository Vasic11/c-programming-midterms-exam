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

int jeProst(int n){
    if(n==0||n==1)return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0)return 0;
    }
    return 1;
}

int nProst(int n){
    int tren = 2;
    int cnt=0;
    while(1){
        if(jeProst(tren))cnt++;
        if(cnt==n)return tren;
        tren++;
    }


}

int rotiraj(int broj,int mesta){
    int duzina = brojCifara(broj);
    int granica = mesta;
    if(duzina<mesta)granica=mesta%duzina;
    int mnozilac = pow(10,duzina);
    int rez=0;
    int k=1;
    while(granica){
        int br=broj%10;
        broj/=10;
        rez+=br*k;
        k*=10;
        mnozilac/=10;
        granica--;
    }

    int l=pow(10,duzina-(mesta));
    rez=(mnozilac*rez)+(broj);
    return rez;
}

int pom(int arg){
    int duzina=brojCifara(arg);
    int granica;
    int sumaN=0;
    int sumaO=brojCifara(arg);
    ///printf("SumaO1:%d\n",sumaO);
    int delilac = pow(10,duzina-1);

    if(duzina%2==0){
            ///printf("Usao u Parne\n");
        granica = duzina/2;
        while(granica){
            int levo = (arg/delilac)%10;
            int desno = arg%10;
            arg%=delilac;
            arg/=10;
            delilac/=100;
            int trenSuma = levo+desno;
            if(jeProst(trenSuma)&&trenSuma>sumaN)sumaN=trenSuma;
            granica--;
        }
    }else{
        ///printf("Usao u Neparne\n");
        granica = (duzina/2)+1;
        while(granica){
                if(arg<10){
                    if(jeProst(arg)&&arg>sumaN)sumaN=arg;
                }
            int levo=(arg/delilac)%10;
            int desno = arg%10;
            arg%=delilac;
            arg/=10;
            delilac/=100;
            int trenSuma = levo+desno;
            ///printf("TrenSuma:%d\n",trenSuma);
            if(jeProst(trenSuma)&&trenSuma>sumaN)sumaN=trenSuma;
            granica--;
        }
    }
    ///printf("NO:%d NN: %d\n",sumaO,sumaN);
    if(sumaN!=0){
        return nProst(sumaN);
    }else{
        return sumaO;
    }

}

int sumaSimetricnih(int a){

    int k=pow(10,brojCifara(a)-1);
    int levo = a/k;
    a%=k;
    int desno = a%10;
    a/=10;
    ///printf("Res=%d\nDesno:%d\nA=%d\n",levo,desno,a);
    int suma = levo+desno;
    return suma;
}


int kvadrat(int a){
    return a*a;
}

int abr(int a){
    int tren = a;
    int pomeraj = 1;
    int veci = pomeraj;
    while(1){
        veci=kvadrat(pomeraj);
        if(veci>a)break;
        pomeraj++;
    }

    int manji = kvadrat(pomeraj-1);
    if((a-manji)<(veci-a)){
        return manji;
    }else{
        return veci;
    }


}


int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++){
        printf("%d ",abr(i));
    }


    return 0;
}
