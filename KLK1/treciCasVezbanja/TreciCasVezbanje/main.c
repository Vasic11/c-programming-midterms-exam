#include <stdio.h>
#include <stdlib.h>
#include <math.h>

///mama voli bebu najvise na svetu
int main(){

    char ch;
    int brojReci=1;
    int mesto=0;
    int duzinaReci=0;
    while((ch=getchar())!='\n'){

        if(ch>='a'&&ch<='z'){
            if(brojReci%2==1){
                mesto++;
                ch='a'+((ch-'a'+mesto)%26);
            }else{
                mesto++;
                ch='a'+((ch-'a'+duzinaReci)%26);
            }
        }
        if(ch==' '){
            brojReci++;
            duzinaReci=mesto;
            ///printf(" %d %d",duzinaReci,mesto);
            mesto=0;
        }
        putchar(ch);

    }


    return 0;
}
