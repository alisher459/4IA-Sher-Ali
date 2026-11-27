#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "lib.h"
#include<stdbool.h>

#include <stdio.h>
#include <string.h>
#include "lib.h"

void inputShape(Shape* _x){
    int base;
    int altezza;
    char junk;

    printf("Inserisci una base: ");
    scanf("%d", &base);
    junk = getchar();

    printf("Inserisci un'altezza: ");
    scanf("%d", &altezza);
    junk = getchar();

    (*_x).b = base;         // _x->b = base;
    (*_x).h = altezza;      // _x->h = altezza;
}

void printShape(Shape x){
    printf("base: %d,Altezza %d\n\n",x.b,x.h);
}