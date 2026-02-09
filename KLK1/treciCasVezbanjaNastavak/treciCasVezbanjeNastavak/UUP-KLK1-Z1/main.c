#include <stdio.h>
#include <stdlib.h>


int pom(int n,int min, int max){
    int flag=0;
    int br=n;
    int noviBr=0;
    int mesto=1;
    while(br>0){
        int tren = br%10;
        if(tren<=min||max<=tren){
            if(max<=tren)tren=max;
            else{tren=min;}
        }
        ///printf("Tren: %d\n",tren);
        noviBr += mesto*tren;
        mesto*=10;
        br/=10;

    }
    return noviBr;

}


int main(){
    int n,m,min,max;
    scanf("%d%d%d%d",&n,&m,&min,&max);
    for(int i=n;i<=m;i++){
        printf("%d ",pom(i,min,max));
    }


    return 0;
}
