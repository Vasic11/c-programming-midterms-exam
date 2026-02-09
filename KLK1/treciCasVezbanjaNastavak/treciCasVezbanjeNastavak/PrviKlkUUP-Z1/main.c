#include <stdio.h>
#include <stdlib.h>

int simetricni(int n){
    if(n>6||n<2)return n;
    else{
        if(n==6)return 2;
        if(n==5)return 3;
        if(n==4)return 4;
        if(n==3)return 5;
        if(n==2)return 6;
    }
}

int pom(int x, int min, int max){
    int res=0;
    int stepen=1;
    while(x>0){
        int br=x%10;
        x/=10;
        if(br>=min&&br<=max){
            br=min+max-br;
        }
        res+=br*stepen;
        stepen*=10;
    }
    return res;
}

int main()
{
    int n,m,min,max;
    scanf("%d %d %d %d",&n,&m,&min,&max);
    for(int i=n;i<=m;i++){
        printf("%d ",pom(i,min,max));
    }

    return 0;
}
