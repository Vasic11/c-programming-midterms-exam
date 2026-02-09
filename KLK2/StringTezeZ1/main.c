#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int kolikoPuta(char*p, char ch){
    int cnt=0;
    for(int i=0;i<strlen(p);i++){
        if(p[i]==ch)cnt++;
    }
    return cnt;

}

/// p: asadadio
/// s: gladansam
int main(){

    char p[100];
    char s[100];

    fgets(p,100,stdin);
    fgets(s,100,stdin);

    p[strlen(p)-1]=0;
    s[strlen(s)-1]=0;


    int i=0;
    while(s[i]){
        if(kolikoPuta(p,s[i])){
            printf("DA: %c-%d\n",s[i],kolikoPuta(p,s[i]));
            int brojPuta = kolikoPuta(p,s[i]);
            for(int k=1;k<brojPuta;k++){

                for(int j=strlen(s);j>i;j--){
                    s[j]=s[j-1];
                }
                s[strlen(s)+1]=0;
            }
            i+=brojPuta;
        }else{
            for(int k=i;k<strlen(s);k++){
                s[k]=s[k+1];
            }

        }

    }
    fputs(s,stdout);


    return 0;
}
