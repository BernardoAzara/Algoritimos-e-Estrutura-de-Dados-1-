/** 
Method_05a - Mostrar certa quantidade de valores pares. 
@param x - quantidade de valores a serem mostrados 
*/ 

#include "io.h"

void method_05a(int x) {
    int y= 0;

    for (y= x; y>0; y=y-1) {
        IO_printf("%d: %d\n", y, (2*y));
    }
}

//method_05

void method_05() {
    IO_id("Method_05 - v1.0");

    method_05a(5);
    IO_pause("Apertar ENTER para continuar");
}

//main 

int main (void) {

    method_05();
    return 0;
}

/* Saídas
Autor: Bernardo Rocha Azara - 910803

5: 10
4: 8
3: 6
2: 4
1: 2

Apertar ENTER para continuar
*/