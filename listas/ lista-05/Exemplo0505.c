/** 
somarValores - funcao para somar certa quantidade de pares. 
@return soma dos valores 
@param x - quantidade de valores a serem mostrados 
*/ 

#include "io.h"

int somarValores (int x) {
    int soma= 1;
    int y= 0;

    for(y=1; y<=(x-1); y=y+1) {
        IO_printf("%d: %d\n", y, (2*y));
    }
}

//Method06

void method_06() {
    int soma= 0;

    IO_id("Method_06 - v1.0");

    soma= somarValores (5);

    IO_printf("Soma de pares= %d\n", soma);

    IO_pause("Apertar ENTER para continuar");
}

//Main

int main (void) {

    method_06();
    return 0;
}

/*Saídas
    Autor: Bernardo Rocha Azara - 910803

    1: 2
    2: 4
    3: 6
    4: 8
    Soma de pares= 5
*/