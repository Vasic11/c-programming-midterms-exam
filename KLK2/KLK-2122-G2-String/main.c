#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void izbaciRec(char*s,int pocetak,int kraj){
    int duzina=kraj-pocetak+1;
    for(int i=pocetak;i<strlen(s);i++){
        s[i]=s[i+duzina];
    }
}


void provera(char*s, int pocetak, int kraj){
    int pocetak2,kraj2;
    int i=kraj+1;
    int duzina1 = kraj-pocetak+1;
    int check=0;
    int mesto1=pocetak;
    while(s[i]){
        if(s[i-1]==' '){
            pocetak2=i;
        }if(s[i+1]==0||s[i+1]==' '){
            kraj2=i;
            int kraj3=i;
            ///printf("%c %c\n",s[pocetak2],s[kraj2]);
            int duzina2=kraj2-pocetak2+1;
            if(duzina1==duzina2){
                while(1){
                    if(s[mesto1]==s[kraj2]){
                        if(check==duzina1){
                            for(int k=pocetak;k<=kraj;k++){
                                printf("%c",s[k]);
                            }
                            printf(" ");
                            for(int j=pocetak2;j<=kraj3;j++){
                                printf("%c",s[j]);
                            }
                            printf(" ");
                            break;
                        }
                        check++;
                        mesto1++;
                        kraj2--;
                    }else{
                        break;
                    }
                }
            }
        }
        i++;

    }

}


///abc eef cba eed ghi dee aaa
///goog evo bbf ove fbc gg
int main(){

    char s[100];

    fgets(s,100,stdin);

    s[strlen(s)-1]=0;

    int pocetak,kraj;


    for(int i=0;i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            provera(s,pocetak,kraj);



        }

    }
    ///fputs(s,stdout);


    return 0;
}
