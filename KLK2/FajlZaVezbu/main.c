#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void obrisiString(char*s){
    s[0]=0;
}
void upisiString(char*s,char*pomoc,int pocetak, int kraj){
    int duzina=kraj-pocetak+1;
    for(int i=0;i<duzina;i++){
        pomoc[i]=s[pocetak];
        printf("%c\n",s[pocetak]);
        pocetak++;
    }
}

void upisiRecSaNajvisePonavljanja(char*s, char*pomoc){
    int brPonavljanja=0;
    int maxRec=0;
    int istoSlovo=0;
    int pocetak, kraj;
    int pocetak2,kraj2;
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==' ' || s[i+1]==0){
            kraj=i;
            int duzina=kraj-pocetak+1;
            for(int j=kraj+1;s[j];j++){
                if(s[j-1]==' '){
                    pocetak2=j;
                }
                if(s[j+1]==' ' || s[j+1]==0){
                    kraj2=j;
                    int duzina2=kraj2-pocetak2+1;
                    if((s[pocetak]==s[pocetak2]) && (s[kraj]==s[kraj2]) && duzina==duzina2){
                        for(int k=pocetak;k<=kraj;k++){
                            if(s[k]==s[pocetak2])istoSlovo++;
                        }
                        if(istoSlovo==duzina && istoSlovo==duzina2)brPonavljanja++;
                        else{
                            brPonavljanja=0;
                        }
                        if(maxRec<brPonavljanja){
                            maxRec=brPonavljanja;
                            upisiString(s,pomoc,pocetak,kraj);
                        }
                    }
                }
            }
        }
    }

}


///phone glass ball glass ball ball color
int main(){
    char s[100];
    char pomoc[100];
    fgets(s,100,stdin);
    s[strlen(s)]=0;

    int pocetak,kraj;
    upisiRecSaNajvisePonavljanja(s,pomoc);
    pomoc[strlen(pomoc)]=0;
    int pomocPocetak=0;
    int pomocKraj=strlen(pomoc)-1;
    int pomocDuzina = strlen(pomoc);
    ///printf("%d",strlen(pomoc));
    ///printf("||||%c  %c||||",pomoc[pomocPocetak],pomoc[pomocKraj]);
    for(int i=0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==' ' || s[i+1]==0){
            kraj=i;
            int duzina=kraj-pocetak+1;
            int flag=1;
            int pomocPocetak2=pomocPocetak;
            if(s[pocetak]==pomoc[pomocPocetak] && s[kraj]==pomoc[pomocKraj] && pomocDuzina==duzina){
                for(int i=pocetak;i<=kraj;i++){
                    if(s[i]!=pomoc[pomocPocetak2]){
                        flag=0;
                        break;
                    }else{
                        pomocPocetak2++;
                    }
                }
                if(flag){
                     duzina*=2;
                    for(int i=pocetak;i<=kraj;i++){
                        char ch= s[i]-'a';
                        ch=(ch+duzina);
                        if(ch>122){
                            ch-=26;
                        }
                        s[i]=ch+'a';
                    }
                }else{
                    for(int i=pocetak;i<=kraj;i++){
                        char ch= s[i]-'a';
                        ch=(ch+duzina);
                        if(ch>122){
                            ch-=26;
                        }
                        s[i]=ch+'a';
                    }
                }
            }else{

                    for(int i=pocetak;i<=kraj;i++){
                        char ch= s[i]-'a';
                        ch=(ch+duzina);
                        if(ch>122){
                            ch-=26;
                        }
                        s[i]=ch+'a';
                    }
            }

        }
    }
    ///printf("D:%d",strlen(pomoc));
    fputs(s,stdout);
    printf("\n");
    fputs(pomoc,stdout);

    return 0;
}
