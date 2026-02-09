#include <stdio.h>
#include <stdlib.h>

int pom(int min, int max,int num){

    while(num>0){
        int br=num%10;
        if(br>max||br<min)return 0;
        num/=10;
    }
    return 1;
}

int main()
{
    int min,max,low,high;
    scanf("%d%d%d%d",&min,&max,&low,&high);
    for(int i=low;i<=high;i++){
        if(pom(min,max,i))printf("%d ",i);
    }
    return 0;
}
