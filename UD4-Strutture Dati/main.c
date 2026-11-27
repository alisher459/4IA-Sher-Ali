#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "lib.c"
#include<stdbool.h>

#define DIM 3
int main(){
    Shape figura;
    Shape vectorShape[DIM];
    for(int i = 0; i < DIM; i++){
        inputShape(&vectorShape[i]);
    }
    for(int i = 0; i < DIM; i++){
        printShape(vectorShape[i]);
    }
    inputShape(&figura);

    printf("Base: %d, Altezza: %d\n", figura.b, figura.h);

    return 0;
}

