#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int brisiSlova(char*s,int pocetak, int kraj){
    int cnt=0;
    for(int i=pocetak;i<=kraj;i++){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'){
            cnt++;
        }
    }
    if(cnt%2)return 1;
    return 0;

}


int brisiBrojeve(char*s, int pocetak, int kraj){
    int suma=0;
    for(int i=pocetak;i<=kraj;i++){
        int br= s[i]-'0';
        printf("Slovo + suma: %d - %d\n",br,suma);
        suma+=br;
    }
    if(suma%3==0)return 1;
    return 0;
}

void izmeniString(char *s){

    int pocetak,kraj;
    int radimoSlova=0;
    int radimoBrojeve=0;
    int flag=0;
    for(int i=0;i<strlen(s);i++){

        if(i==0 || (s[i-1]-'0'>=0 && s[i-1]-'0'<=9) && flag==0 ){
            pocetak=i;
            printf("Pocetak 1: %d\n",pocetak);
            flag=1;
            continue;

        }
        else if(s[i+1]==0 || (s[i+1]-'0'>=0 && s[i+1]-'0'<=9) && flag==1){
                if(flag==1){
                    kraj=i;
                    printf("Radimo Slova: %d %d\n",pocetak,kraj);
                    flag=0;
                    int duzina = kraj-pocetak+1;
                    if(brisiSlova(s,pocetak,kraj)){
                        for(int i=pocetak;i<strlen(s);i++){
                            s[i]=s[i+duzina];
                        }
                        s[strlen(s)+duzina]=0;
                        i--;
                    }
                }
        }
        if(i==0 ||((s[i-1]>='a'&&s[i-1]<='z') || (s[i-1]>='A'&&s[i-1]<='Z')) &&flag==0){

            pocetak=i+1;
            printf("Pocetak 2: %d\n",pocetak);
            flag=2;
            continue;
        }else if(s[i+1]==0 ||((s[i+1]>='a'&&s[i+1]<='z') || (s[i+1]>='A'&&s[i+1]<='Z')) && flag==2 ){
            if(flag==2){
                flag=0;
                kraj=i;
                printf("Radimo Brojeve: %d %d\n",pocetak,kraj);
                int duzina = kraj-pocetak+1;
                if(brisiBrojeve(s,pocetak,kraj)){
                    for(int i=pocetak;i<strlen(s);i++){
                        s[i]=s[i+duzina];
                    }
                    s[strlen(s)+duzina]=0;
                    i--;
                }
            }
        }

    }

}


/// Ana345bCD12kjvo5221
int main(){

    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    izmeniString(s);
    fputs(s,stdout);



    return 0;
}
