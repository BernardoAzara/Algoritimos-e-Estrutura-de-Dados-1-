/** 
Method_03a - Mostrar certa quantidade de valores pares. 
@param x - quantidade de valores a serem mostrados 
*/ 

#include "io.h"

void method_03a(int x) {
    int y= 1;
    int z= 0;

    while (y<=x) {
        y= 2*y;

        IO_printf("%d: %d\n", y, z);
        y= y+1;
    }
}

/*
Method_03
*/
void method_03() {
    IO_id ("Method_03 - v1.0");
    method_03a(5);
}

int main (void) {

    method_03();
    return  0;
}

/*
Saídas: 
    2: 0
    6: 0
*/