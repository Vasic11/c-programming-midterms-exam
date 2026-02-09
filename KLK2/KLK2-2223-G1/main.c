#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int brojSamoglasnika(char*s,int pocetak, int kraj){
    int cnt=0;
    for(int i=pocetak;i<=kraj;i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')cnt++;
    }
    if(cnt%2){
        return 1;
    }else{
        return 0;
    }

}

///rad radja ideje
///neuspeh je predah za buducu pobedu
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
            printf("%c %c - BR: %d\n",s[pocetak],s[kraj],brojSamoglasnika(s,pocetak,kraj));
            if(brojSamoglasnika(s,pocetak,kraj)){
                for(int i=pocetak;i<=kraj;i++){
                    if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                        continue;
                    }else{
                        for(int j=i;j<=kraj;j++){
                            s[j]=s[j+1];
                        }
                        i--;
                        kraj--;

                    }
                }
            }else{
                for(int i=pocetak;i<=kraj;i++){
                    if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                        for(int j=i;j<=kraj;j++){
                            s[j]=s[j+1];
                        }
                        i--;
                        kraj--;
                    }else{
                        continue;
                    }
                }

            }
        }

    }
    for(int i=0;s[i];i++){
        if(s[i]==' '&& s[i+1]==' '){
            for(int j=i;s[j];j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }
    fputs(s,stdout);

    return 0;
}
