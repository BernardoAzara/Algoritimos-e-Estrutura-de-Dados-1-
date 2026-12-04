/*
Method_02a - Mostrar certa quantidade de valores pares. 
@param x - quantidade de valores a serem mostrados 
 */ 

#include "io.h"

void method_02a(int x) {
    int y= 1;
    int z= 2;       
    
    while ( y<=x ) {
        IO_printf("%d: %d\n", y, z);
        z= z+2; // Passar para o prox. par
        y= y+1;
    }
}

/*
Method_02
*/

void method_02() { 
    IO_id("Method_02 - v1.0 ");

    method_02a(5);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_02();
    return 0;
}