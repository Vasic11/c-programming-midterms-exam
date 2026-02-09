#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void funkcija(char*s,int pocetak, int kraj){
    int pocetak1 = pocetak;
    int kraj1=kraj;
    int duzina= kraj1-pocetak1+1;
    while(pocetak<kraj){
        char temp = s[pocetak];
        s[pocetak]=s[kraj];
        s[kraj]=temp;
        pocetak++;
        kraj--;
    }
    for(int i=pocetak1;i<=kraj1;i++){
        if(s[i]>='a'&&s[i]<='z'){
            char temp = s[i]-'a';
            temp=(temp-duzina)%26;
            if(temp<0){
                temp+=26;
            }
            s[i]='a'+temp;
            continue;
        }
        if(s[i]>='A'&&s[i]<='Z'){
            char temp = s[i]-'A';
            temp = (temp-duzina)%26;
            if(temp<0){
                temp+=26;
            }
            s[i]=temp+'A';
        }


    }

}

///ryr gl xwix xksoxv
///utikxy cp FXFUTGVZWZV
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;

    int pocetak,kraj;
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==' ' || s[i+1]==0){
            kraj=i;
            ///printf("%c %c\n",s[pocetak],s[kraj]);
            funkcija(s,pocetak,kraj);
        }

    }
    fputs(s,stdout);

    return 0;
}
