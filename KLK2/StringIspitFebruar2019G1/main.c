#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
void pomeriLevo(char* str, int pocetak, int kraj){
    int duzina = kraj-pocetak+1;
    for(int i=pocetak;i<strlen(str);i++){
        str[i]=str[i+duzina];
    }
}


int daLiSadrzi(char*str1, char* str2, int pocetak, int kraj){
    int cnt=0;

    int flag =0;
    for(int i=pocetak;i<=kraj;i++){
        if(str1[i]==str2[0] || abs(str1[pocetak]-str2[0])==32){
        flag=1;
        for(int j=i+1;j<strlen(str2);j++){
            if(str1[i+j]+32 != str2[j] && str1[i+j]-32 != str2[j])continue;
            if(str1[i+j]!=str2[j])
                flag=0;
        }
        }
        if(flag)cnt++;
    }
    if(cnt>1)return 1;
    else{
        return 0;
    }
}

int main(){

    char str1[100];
    char str2[100];
    fgets(str1,100,stdin);
    fgets(str2,100,stdin);
    str1[strlen(str1)-1]=0;
    str2[strlen(str2)-1]=0;

    char pocetak,kraj;
    int i=0;

    for(int i=0;i<strlen(str1);i++){

        if(i==0||str1[i-1]==' '){
            pocetak=i;
            continue;
        }
        if(str1[i+1]==0||str1[i+1]==' '){
            kraj=i;
            if(daLiSadrzi(str1,str2,pocetak,kraj)){
                pomeriLevo(str1,pocetak,kraj);
            }


        }


    }
    fputs(str1,stdout);

    return 0;
}
