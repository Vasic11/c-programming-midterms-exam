#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void funkcija(char*s,int pocetak,int kraj,int unetiBroj){
    int duzinaReci = kraj-pocetak+1;
    int pocetak1 = pocetak;
    int kraj1 = kraj;

    int pocetak2=pocetak;
    int kraj2=kraj;
    if(duzinaReci<unetiBroj){
        while(pocetak<kraj){
            char temp=s[pocetak];
            s[pocetak]=s[kraj];
            s[kraj]=temp;
            pocetak++;
            kraj--;
        }
        for(int i=pocetak1;i<=kraj1;i++){
            if(s[i]>='a'&&s[i]<='z'){
                char ch = s[i];
                ch-=32;
                s[i]=ch;
                continue;
            }
            if(s[i]>='A'&&s[i]<='Z'){
                char ch = s[i];
                ch+=32;
                s[i]=ch;
            }
        }
    }else if(duzinaReci>unetiBroj){
        for(int i=pocetak1;i<=kraj1;i++){
                int flg=0;
            for(int j=i+1;j<=kraj1;j++){
                if(s[i]==s[j]){
                    for(int k=j;k<=kraj1;k++){
                        s[k]=s[k+1];
                    }
                    flg=1;
                }
            }
            if(flg){
                for(int l=i;l<=kraj1;l++){
                    s[l]=s[l+1];
                }
                i--;
                kraj1--;
            }
        }
    }else{
        for(int i=pocetak2;i<strlen(s);i++){
            s[i]=s[i+duzinaReci];
        }
    }

}

///saRgaRepa maaeena laptopovi kosarkas smookki 8
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    char ch = s[strlen(s)-1] - '0';
    int unetiBroj= ch;
    int pocetak,kraj;

    for(int i=0;s[i];i++){
        if(s==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            char p=s[pocetak]-'0';
            char k=s[kraj]-'0';
            if(p==unetiBroj || k == unetiBroj)continue;
            ///printf("%c %c\n", s[pocetak],s[kraj]);
            funkcija(s,pocetak,kraj,unetiBroj);
        }
    }
    int k=strlen(s);
    for(int i=0;s[i];i++){
        if(s[i]==' '&&s[i+1]==' '){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }

    fputs(s,stdout);

    return 0;
}
