#include <stdio.h>
#include <stdlib.h>
#include <string.h>

///abbcfffggggtt

void pomeriDesno(char* string, int index){
    int duzin = strlen(string)+1;
    for(int i=duzin;i>index;i--){
        string[i]=string[i-1];
    }


}

int main(){
    char s1[100];
    fgets(s1,100,stdin);
    s1[strlen(s1)-1]=0;

    char prvi,drugi;
    int i = 1;
    prvi=s1[0];
    while(s1[i]!=0){
        drugi = s1[i];
        if(prvi!=drugi){
            pomeriDesno(s1,i);
            s1[i]='-';
        }
        prvi=drugi;
        i++;
    }
    s1[i]='-';
    s1[strlen(s1)+1]=0;
    fputs(s1,stdout);
    return 0;
}
