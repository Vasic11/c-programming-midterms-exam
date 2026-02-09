#include <stdio.h>
#include <stdlib.h>
#include <string.h>

///phone glass ball glass ball ball color
int main(){

    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=0;
    int pocetak,kraj;

    for(int i=0;s[i];i++){
        if(s[i-1]==' '|| i==0){
            pocetak=i;
        }
        if(s[i+1]==' '||s[i+1]==0){
            kraj=i;
            printf("%c %c\n",s[pocetak],s[kraj]);
        }

    }

    return 0;
}
