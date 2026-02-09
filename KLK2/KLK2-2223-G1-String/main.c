#include <stdio.h>
#include <stdlib.h>
#include <string.h>



int provera(char*s,int pocetak,int kraj){
    int flag=0;
    int pocetak1,kraj1;
    for(int i = 0;s[i];i++){
        if(i==0 || s[i-1]==' '){
            pocetak1=i;
        }
        if(s[i+1]==' '|| s[i+1]==0){
            kraj1=i;
            ///printf("%c %c %d %d %d %d\n",s[pocetak1],s[kraj1], pocetak1,kraj1,pocetak,kraj);
            if((pocetak!=pocetak1)&&(kraj!=kraj1)){
            if(s[pocetak]==s[pocetak1] && s[kraj]==s[kraj1]){
                    return flag=1;
                    ///break;
                }
            }
        }

    }
    return 0;

}

///cetiri cavcica na cancicu cuceci cijucu
int main(){

    char s[100];

    fgets(s,100,stdin);
    s[strlen(s)-1]=0;


    int pocetak,kraj;
    int k=0;
    for(int i=0;i<strlen(s);i++){
        if(i==0 || s[i-1]==' '){
            pocetak=i;
        }
        if(s[i+1]==0 || s[i+1]==' '){
            kraj=i;
            ///printf("Provera za: %c %c %d %d ",s[pocetak],s[kraj],pocetak,kraj);
            //printf("Provera: %d\n",provera(s,pocetak,kraj));
            if(!provera(s,pocetak,kraj)){
                int duzina=kraj-pocetak+1;
                for(int j=pocetak;s[j];j++){
                    s[j]=s[j+duzina];
                }
                //
                i=pocetak-1;

            }

        }


    }

    fputs(s,stdout);

    return 0;
}
