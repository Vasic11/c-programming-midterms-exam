#include <stdio.h>
#include <stdlib.h>

int pom(int x, int c1, int c2){
    int br=x;
    int newBr=0;
    int mesto = 1;
    int flag = 0;
    while(br>0){
        int tren=br%10;
        if(tren==c1){
            tren=c2;
        }else if(tren == c2){
            tren = c1;
        }
        newBr += mesto*tren;
        mesto*=10;
        br/=10;
    }
    if(newBr!=x)return newBr;
    return 0;
}


int main()
{
    int x,y,c1,c2;
    scanf("%d%d%d%d",&x,&y,&c1,&c2);
    for(int i=x;i<=y;i++){
        if(pom(i,c1,c2))printf("%d ",pom(i,c1,c2));
    }
    return 0;
}
