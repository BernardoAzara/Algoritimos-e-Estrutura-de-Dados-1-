/** 
multiplicarValores - funcao para multiplicar certa quantidade de valores impares. 
@return produto de valores 
@param x - quantidade de valores 
*/

#include "io.h"

int multiplicarValores (int x) {
    int produto= 1;

    for(int y=1; y<=x; y++) {
        IO_printf("%d: %d\n", y, (2*y+1));;
        produto= produto * (2*y-1);
    }

    return (produto);
}

//Method

void method_10() {
    IO_id ("Method_10");
    IO_printf("%s%d\n", "produto= ", multiplicarValores(5));

    IO_pause ("Apertar ENTER para continuar");
}

//Main

int main (void) {

    method_10();
    return 0;
}

/*Saidas
    1: 3
    2: 5
    3: 7
    4: 9
    5: 11
    produto= 945
*/