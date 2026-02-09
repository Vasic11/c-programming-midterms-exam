#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    char ch;
    int trenBr=0;
    int noviBr=0;

    while((ch=getchar())!='\n'){
        if(ch>='0'&&ch<='9'){
            int br=ch-'0';
            trenBr=(trenBr*10)+br;


        }
        ///675 676 798 65
        if(ch==' '){
            if(noviBr==0){
                noviBr=trenBr;
                printf("%d ",noviBr);
            }else{
                int kopi1=trenBr;
                int kopi2=noviBr;
                int prviBr1=0;
                int drugiBr2=0;
                int rezultat=0;
                int m=0;
                int mesto=pow(10,1);
                while(1){
                    prviBr1=trenBr%10;
                    drugiBr2= noviBr%10;
                    rezultat+=mesto*((prviBr1+drugiBr2)%10);
                    mesto*=10;
                    trenBr/=10;
                    noviBr/=10;
                    if(trenBr==0||noviBr==0){
                        rezultat/=10;
                        printf("%d ",rezultat);
                        break;
                    }
                }
                noviBr=rezultat;
            }

            trenBr=0;
        }
    }
    if(trenBr){
    ///printf("\nNoviBroj: %d Trenutni:%d",noviBr,trenBr);
    int kopi1=trenBr;
    int kopi2=noviBr;
    int prviBr1=0;
    int drugiBr2=0;
    int rezultat=0;
    int m=0;
    int mesto=pow(10,1);
    int k=0;
    while(1){
        prviBr1=trenBr%10;
        drugiBr2=noviBr%10;
        k++;
        rezultat+=mesto*((prviBr1+drugiBr2)%10);
        mesto*=10;
        trenBr/=10;
        noviBr/=10;
        if(trenBr==0||noviBr==0){
                int dodaj=noviBr;
                int kBroj=0;
                if(noviBr){
                    while(noviBr){
                        k++;
                        noviBr/=10;
                    }
                    kBroj=dodaj*pow(10,k-1);
                    ///kBroj/=10;
                }
            rezultat/=10;
            kBroj+=rezultat;
            printf("%d ",kBroj);
            break;
        }
    }
    }
    return 0;
}
