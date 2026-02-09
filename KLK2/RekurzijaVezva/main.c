#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int brPojavljivanja(char*s,int pocetak, int kraj){
    int cnt=0;
    int brojac=0;
    int duzina = kraj-pocetak+1;
    int poc,kr;
    int mesto=0;
    for(int i=0;i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            poc=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kr=i;

            int flag=1;
            int duzina2 = kr-poc+1;
            mesto=0;
            brojac=0;
            ///char copyPocetak = pocetak;
            ///char copyKraj = kraj;
            ///char copyPoc = poc;
            ///char copyKr = kr;
            ///printf("COPY:%d %d\n",copyPocetak,copyKraj);
            ///printf("Pocetak:%c Kraj:%c - Poc:%c Kraj:%c\n",s[pocetak],s[kraj],s[poc],s[kr]);
            if(duzina2==duzina){
                while(1){
                    if(s[pocetak+mesto]==s[poc+mesto]){
                        mesto++;
                        brojac++;
                        if(brojac==duzina){
                            cnt++;
                            break;
                        }
                    }else{
                        break;
                    }
                }

            }

        }
    }
    return cnt;
}


///phone glass ball glass ball ball color
int main() {

    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;

    int min = 100;
    int max = -100;
    int pocetak,kraj;

    for(int i=0;i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            int broj = brPojavljivanja(s,pocetak,kraj);
            ///printf("BROJ: %d\n",broj);
            if(max<broj){
                max=broj;
            }
            if(min>broj){
                min=broj;
            }

        }
    }
    ///printf("MAX:%d  MIN:%d",max,min);
    int trenutnoPojavljivanje;
    for(int i=0;i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            trenutnoPojavljivanje = brPojavljivanja(s,pocetak,kraj);
            ///printf("Tren pon: %d\n",trenutnoPojavljivanje);
            int duzina = kraj-pocetak+1;
            if(min==trenutnoPojavljivanje){
                for(int j=pocetak;j<=kraj;j++){
                    char ch = s[j];
                     ch = 'a'+((ch-'a'+1)%26);
                     ///s[j]=ch;
                     printf("%c",ch);
                }
                printf(" ");
            }
            if(trenutnoPojavljivanje == max){
                int povecaj = duzina*2;
                for(int k=pocetak;k<=kraj;k++){
                    char ch = s[k];
                    ch = 'a'+((ch-'a'+povecaj)%26);
                    ///s[k]=ch;
                    printf("%c",ch);
                }
                printf(" ");
            }
            ///printf(" ");
            if(trenutnoPojavljivanje>min && trenutnoPojavljivanje<max){
                for(int o = pocetak;o<=kraj;o++){
                    char ch = s[o];
                    ch = 'a'+((ch-'a'+duzina)%26);
                    ///s[o]=ch;
                    printf("%c",ch);
                }
                printf(" ");
            }

        }
    }
    ///fputs(s,stdout);


    return 0;
}


