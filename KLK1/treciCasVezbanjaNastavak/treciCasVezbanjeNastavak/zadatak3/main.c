#include <stdio.h>
#include <stdlib.h>


///glad je najbolji kuvar
int main()
{
    char ch;
    int mestoReci=1;
    int mestoSlova=0;

    while((ch=getchar())!='\n'){
        if(ch==' '){
            mestoSlova = 0;
            mestoReci++;
        }
        if(ch>='a'&&ch<='z'){
            mestoSlova++;
            if(mestoReci%2==0){
                ch='a'+((ch-'a'+mestoReci)%26);
            }else{
                ch='a'+((ch-'a'-mestoSlova+26)%26);
            }
        }
        putchar(ch);
    }

    return 0;
}
