#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int brojPojavljivanja(char*s, char ch){
    int pocetak,kraj;
    int cnt=0;
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            int duzinaReci=kraj-pocetak+1;
            if(duzinaReci%2==0){
                for(int j=pocetak;j<=kraj;j++){
                    if(s[j]==ch)cnt++;
                }
            }
        }
    }
    return cnt;

}


void obrniRec(char*s,int pocetak,int kraj){
    while(pocetak<kraj){
        char ch=s[pocetak];
        s[pocetak]=s[kraj];
        s[kraj]=ch;
        pocetak++;
        kraj--;
    }

}

void postaniPalindrom(char*s,int pocetak, int kraj){
    int duzina=kraj-pocetak+1;
    for(int i=pocetak;i<pocetak+duzina/2;i++){
        s[kraj]=s[i];
        kraj--;
    }

}


///a fronte praecipitium a tergo lupi
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    int pocetak, kraj;

    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            int duzinaReci = kraj-pocetak+1;
            if(duzinaReci%2){
                obrniRec(s,pocetak,kraj);
                while(pocetak<=kraj){
                    char ch=s[pocetak];
                    printf("CH:%c\n",ch);
                    int broj = brojPojavljivanja(s,ch);
                    int brSlova = s[pocetak]-96;
                    printf("BrSlova:%d---BrojPonavljanja:%d\n",brSlova,broj);
                    if(brSlova){
                        char ch = s[pocetak];
                        printf("Jednak br ponavljanja:%c\n",ch);
                        ch=ch-'a';
                        ch = (ch+broj)%26;
                        ch=ch+'a';
                        printf("CH nakon promene:%c\n",ch);
                        s[pocetak]=ch;
                    }else{
                        s[pocetak]=s[pocetak];
                    }
                    pocetak++;
                }
            }else{
                postaniPalindrom(s,pocetak,kraj);
            }
        }

    }
    fputs(s,stdout);



    return 0;
}
