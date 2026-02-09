#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void prevediRec(char*s,int pocetak,int kraj){
    int noviPocetak=pocetak;
    int noviKraj=kraj;
    int broj=0;
    for(int i=pocetak;i<=kraj;i++){
        if((i==pocetak || s[i-1]==' ' || s[i-1]=='-')&&(s[i]>='0'&&s[i]<='9')){
            noviPocetak=i;

        }
        if((i==kraj || s[i+1]==' ' || s[i+1]=='-')&&(s[i]>='0'&&s[i]<='9')){
            noviKraj=i;
            ///printf("PocetakN:%d-KrajN:%d---PocetakN:%c-KrajN:%c\n",noviPocetak,noviKraj,s[noviPocetak],s[noviKraj]);
            char ch;
            broj=0;
            for(int j=noviPocetak;j<=noviKraj;j++){
                ch=s[j]-'0';
                broj=(10*broj)+ch;
                s[j]=' ';
                ///printf("For Broj%d\n",broj);
            }
            /*
            while(broj>25){
                broj-=25;
            }
            */
            broj%=26;
            ///printf("Broj:%d\n",broj);
            char ck = ('A'+broj);

            ///printf("CK:%c",ck);
            if(noviPocetak==noviKraj){
                s[noviPocetak]=ck;
            }else{

                s[noviKraj]=ck;
            }

            ///s[pocetak]=ck;
        }
    }
}


int daLiJePalindrom(char*s,int pocetak,int kraj){
    int duzina=kraj-pocetak+1;
    for(int i=pocetak;i<pocetak+duzina/2;i++){
        char ch1=s[i];
        char ch2=s[kraj];
        ///printf("%c---%c",ch1,ch2);
        if(ch1!=ch2)return 0;
        kraj--;
    }
    return 1;

}


///12-0-3-0-12 10-2-3-10 3-8-3 10-20 7-52-13-13-52-7 20-14-20-33 119-108-108-119
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;

    int pocetak,kraj;
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            ///printf("%d %d\n",pocetak,kraj);
            prevediRec(s,pocetak,kraj);
        }
    }

    for(int i=0;s[i];i++){
        if(s[i]==' '&& (s[i+1]>='A'&& s[i+1]<='Z')&&s[i-1]=='-'){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }
    for(int i=0;s[i];i++){
        if(s[i]==' '&& s[i+1]==' '){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }

    for(int i=0;s[i];i++){
        if(s[i]=='-'&& s[i+1]==' '){
            for(int j=i+1;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }
    for(int i=0;s[i];i++){
        if(s[i]=='-'&& (s[i+1]>='A'&&s[i+1]<='Z')){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }

    if(s[0]==' '){
        for(int i=0;s[i];i++){
            s[i]=s[i+1];
        }
    }
    s[strlen(s)]=0;

    int poc,kr;
    for(int i=0;s[i];i++){
        if(s[i-1]==' '||i==0){
            poc=i;
        }
        if(s[i+1]==0||s[i+1]==' '){
            kr=i;
            ///printf("Granica:%d %d\n",poc,kr);
            ///printf("PALINDROM:%d\n",daLiJePalindrom(s,poc,kr));




            if(!daLiJePalindrom(s,poc,kr)){
                int duz=kr-poc+1;
                int j;
                for(j=poc;s[j];j++){
                    s[j]=s[j+duz];
                }
                i=poc-1;



            }

        }
    }
    for(int i=0;s[i];i++){
        if(s[i]==' ' && s[i+1]==' '){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }

    fputs(s,stdout);

    return 0;
}
