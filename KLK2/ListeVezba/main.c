#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE* fp = fopen("vals.tek","r");
    if(fp == NULL){
        printf("Nije nadjn");
    }
    return 0;
}
