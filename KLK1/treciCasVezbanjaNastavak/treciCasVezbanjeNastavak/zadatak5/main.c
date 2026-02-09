
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    char a= 'a';
    int b= 0;
    b+=a-96;

    char ch;
    int granica=0;
    int suma=0;
    int br1=0;
    int br2=0;
    int povecaj=pow(10,4);
    while(ch=getchar()){
        if(granica==0){
            if(ch>='a'&&ch<='z'){
                br1*=100;
                br1+=(ch-96);
                    ///printf("a: %d\n",br1);
            }
            if(ch>='A'&&ch<='Z'){
                br1*=100;
                br1+=(ch-34);
                 ///printf("A: %d\n",br1);
            }
            if(ch>='0'&&ch<='9'){
                    br1*=100;
                br1+=((ch-'0')+60);
                 ///printf("0: %d\n",br1);
            }
        }
        if(granica==1){
            if(ch>='a'&&ch<='z'){
                br2*=100;
                br2+=(ch-96);
            }
            if(ch>='A'&&ch<='Z'){
                br2*=100;
                br2+=(ch-34);
            }
            if(ch>='0'&&ch<='9'){
                br2*=100;
                br2+=((ch-'0')+60);
            }

        }




        if(ch=='\n'){
            granica++;

        if(granica==2){
            suma=br1+br2;
            printf("\n%d\n%d",br1,br2);
            break;
            }
        }
     }

    printf("\n%d",suma);
    return 0;
}
