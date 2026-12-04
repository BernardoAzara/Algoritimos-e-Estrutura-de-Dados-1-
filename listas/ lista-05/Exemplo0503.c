/** 
Method_04a - Mostrar certa quantidade de valores pares. 
@param x - quantidade de valores a serem mostrados 
*/

#include "io.h"

void method_04a(int x) {
    int y= x; //controle 
    int z= 0;

    while (y>0) {
        
        IO_printf("%d: %d\n", y, z);
        y= y-1;
    }
}

/** 
Method_04. 
*/ 

void method_04() {
    IO_id("Method_04 - v1.0");
    method_04a(5);
    
    IO_pause("Apertar ENTER para continuar");
}


/*
Main
*/

int main (void) {

    method_04();
    return 0;
}

/*
Saídas:
    5: 0
    4: 0
    3: 0
    2: 0
    1: 0
*/