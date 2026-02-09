#include <stdio.h>
#include <stdlib.h>

int jeParan(int arg){
    if(arg%2==0)return 1;
    return 0;
}

int main()
{
    char ch;
    int brRed=1;
    int sumaParnih=0;
    int sumaNeparnih=0;
    int trenBr=0;
    while(ch=getchar()){
        if(ch>='0'&&ch<='9'){
            int br=ch-'0';
            trenBr=10*trenBr+br;
        }

        if(ch==' '||ch=='\n'){
            if(brRed%2==0){
                if(jeParan(trenBr)==1){
                        ///printf("Parni: %d\n",trenBr);
                    sumaParnih+=trenBr;
                }
            }else{
                if(jeParan(trenBr)==0){
                        ///printf("Neparni: %d\n",trenBr);
                    sumaNeparnih+=trenBr;
                }
            }
            trenBr=0;
        }
        if(ch=='\n'){
            brRed++;
            if(brRed==4)break;
        }

    }
    int suma= 0;
    suma=sumaNeparnih+sumaParnih;
    printf("%d ",suma);
    return 0;
}
