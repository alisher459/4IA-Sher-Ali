#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 5
//dichiaro una struttura
typedef struct{
    int base;
    int altezza;
}shape;

int main (){
    shape x;
    shape vectorShape[DIM];
    srand(time(NULL));

    //inizializzazione vairabile singola
    x.altezza = 10;
    x.base = 5;

    if(x.altezza == x.base){
        printf("ho iun mano un quadrato e la sua area e: %d \n", x.altezza * x.base);
    }else{
        printf("ho iun mano un quadrato e la sua area e: %d \n", x.altezza * x.base);
    }

    //utilizzo di un vettore anziche variabile singola
    for(int i = 0; i < DIM; i++){
        vectorShape[i].altezza = 1 + rand()%20;
        vectorShape[i].base = 1 + rand()%20;    
    }
    for(int i = 0; i < DIM; i++){
        if(x.altezza == x.base){
        printf("ho iun mano un quadrato e la sua area e: %d \n",i + 1,vectorShape[i].altezza * vectorShape[i].base);
    }else{
        printf("ho iun mano un quadrato e la sua area e: %d \n",i = 1,vectorShape[i].altezza * vectorShape[i].base);
    }  
    }
    return 0;
}