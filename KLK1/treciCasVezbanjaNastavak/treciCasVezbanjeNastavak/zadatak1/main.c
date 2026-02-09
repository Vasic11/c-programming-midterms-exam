#include <stdio.h>
#include <math.h>


int pom(int min, int max, int num){
    int br=num;
    while(br){
        int tren = br%10;
        br/=10;
        if(tren<min||max<tren)return 0;
    }
    return 1;

}


int main(){
    int min,max,num,high;
    scanf("%d%d%d%d",&min,&max,&num,&high);
    //printf("Proba: %d ",pom(min,max,num));
    for(int n=num;n<=high;n++){
        if(pom(min,max,n))printf("%d ",n);
    }

    return 0;
}
