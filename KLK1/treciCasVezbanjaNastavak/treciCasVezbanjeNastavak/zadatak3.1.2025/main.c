#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int duzina(int a){
    int cnt=0;
    while(a){
        a/=10;
        cnt++;
    }
    return cnt;
}

int si(int br){
    int levoBr=0;
    int desnoBr=0;
    int granica= duzina(br);
    int oduzmi = pow(10,granica-1);
    if(granica%2==0){
        granica = granica/2;
        while(granica){
            levoBr= br/oduzmi;
            desnoBr = br%10;
            br%=oduzmi;
            br/=10;
            oduzmi/=100;
            granica--;
            printf("ParanBroj:\nBroj levo: %d, Broj desno: %d\n",levoBr,desnoBr);
        }
    }else{
        granica = granica/2;
        while(granica){
            levoBr=br/oduzmi;
            desnoBr=br%10;
            br%=oduzmi;
            br/=10;
            oduzmi/=100;
            printf("NeParanBroj:\nBroj levo: %d, Broj desno: %d\n",levoBr,desnoBr);
            granica--;
        }
        printf("Broj u Sredini: %d\n",br);
    }
}

int main()
{
    char ch;
    int brojGore=0;
    int brojDole=0;
    int s=0;
    int mesto = 10;
    while((ch=getchar())!='\n'){
            if(ch>='0'&&ch<='9'){
                int br=ch-'0';
                brojGore = (10*brojGore)+br;

                //printf("Br: %d ",brojGore);
            }
            if(ch==' '){
                    s++;
                //printf("Br: %d ",brojGore);
                if(s==1){
                    brojDole+=brojGore;
                    printf("%d ",brojDole);
                }else{
                    int gran = duzina(brojGore);
                    int noviBrDole = 0;
                    int rt=0;
                    while(gran){
                        int b1 = brojGore%10;
                        int b2 = brojDole%10;
                        brojGore/=10;
                        brojDole/=10;
                        int b=((b1+b2)%10);
                        //printf(" B1: %d  B2:%d\n",b1,b2);
                        if(rt==0){
                            noviBrDole+=b;
                            rt++;
                        }else{
                            b*=mesto;
                            noviBrDole+=b;
                            mesto*=10;
                        }
                        gran--;
                    }
                    brojDole=noviBrDole;
                    mesto=10;
                    rt=0;
                    printf(" %d ",brojDole);
                }

                brojGore=0;
            }


    }
    if(brojGore){
        int duzinaDole = duzina(brojDole);
        int gran = duzina(brojGore);
        int noviBrDole = 0;
        int rt=0;
        while(brojGore){
            int b1 = brojGore%10;
            int b2 = brojDole%10;
            brojGore/=10;
            brojDole/=10;
            int b=((b1+b2)%10);
            if(rt==0){
                noviBrDole+=b;
                rt++;
            }else{
                b*=mesto;
                noviBrDole+=b;
                mesto*=10;
            }
        }
        int k = pow(10,duzinaDole-1);
        k*=brojDole;
        k+=noviBrDole;
        printf("%d ",k);

    }


    return 0;
}
