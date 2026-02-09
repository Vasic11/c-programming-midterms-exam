#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    char ch;
    int suma1=0;
    int suma2 =0;
    int br=0;
    int povecaj = pow(10,2);
    int granica= 2;
    int k=0;


    while(granica!=k){
        ch=getchar();
        if(ch>='a'&&ch<='z'){
            br*=povecaj;
            int tr=ch-96;
            br+=tr;
        }
        if(ch>='A'&&ch<='Z'){
            br*=povecaj;
            int tr = ch-34;
            br+=tr;
        }
        if(ch>='0'&&ch<='9'){
            br*=povecaj;
            int tr = (ch-'0')+60;
            br+=tr;
        }


        if(ch=='\n'){
            if(k==0){
                suma1=br;
                br=0;
            }else{
                suma2=br;
                br=0;
            }
            k++;
            //printf("K++%d",k);
        }
        //if(granica=k)break;
    }
    int suma=0;
    suma = suma1+suma2;

    printf(" %d ",suma1 + suma2);

    return 0;
}
