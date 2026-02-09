#include <stdio.h>
#include <stdlib.h>


///4ovo 2je 7test (2reci 1u 13zagradi) 10kraj 8teksta
int main()
{
    char ch;
    int brojNaPocetku=0;
    int flagZagrada=0;
    int mestoReci=1;

    while((ch=getchar())!='\n'){
        if(ch>='0'&&ch<='9'){
            int tren=ch-'0';
            brojNaPocetku=(brojNaPocetku*10)+tren;
        }
        if(ch==' '){
            mestoReci++;
            brojNaPocetku=0;
        }
        if(ch=='('){
            flagZagrada=1;
            brojNaPocetku=0;
        }
        if(ch==')'){
            flagZagrada=0;
            brojNaPocetku=0;
        }
        if(ch>='a'&&ch<='z'){
            if(flagZagrada){
                ch='a'+((ch-'a'+brojNaPocetku)%26);
            }else{
                if(mestoReci%2==0){
                    int ovaj=brojNaPocetku/2;
                    ch='a'+((ch-'a'+ovaj)%26);
                }else{
                    int onaj=brojNaPocetku*2;
                    ch='a'+((ch-'a'+onaj)%26);
                }
            }
        }
        putchar(ch);
    }

    return 0;
}
