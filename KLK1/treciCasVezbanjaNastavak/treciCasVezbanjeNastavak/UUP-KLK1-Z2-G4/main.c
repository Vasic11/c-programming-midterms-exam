#include <stdio.h>
#include <stdlib.h>

int main(){
    char ch;
    int brReda=1;
    int noviBroj=0;
    int trenutniBroj=0;
    int mesto=1;
    int najveciBr=0;

    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int tren=ch-'0';
            int novTren = tren+mesto;
            if(novTren>9)novTren=novTren%10;
            noviBroj = 10*noviBroj+novTren;
        }
        if(ch==' '){
                ///printf("Napravljen Broj: %d \n",noviBroj);
            if(noviBroj>najveciBr)najveciBr=noviBroj;
            noviBroj=0;
        }
        if(ch=='\n'){
            if(noviBroj){
                if(noviBroj>najveciBr)najveciBr=noviBroj;
                noviBroj=0;
            }
            mesto++;
            if(mesto==4)break;
        }
    }
    printf("%d ",najveciBr);

    return 0;
}
