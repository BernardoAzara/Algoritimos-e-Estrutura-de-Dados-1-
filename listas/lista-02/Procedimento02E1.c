#include "io.h"

void Calcular (void) {

    char x = '0';
    char y = '0';
    char z = '0';

    IO_id("Calcular - Programa - v1.0");

    x = IO_readchar("Entrar com o primeiro caractere \t");
    y = IO_readchar("Entrar com o segundo caractere \t");
    z = IO_readchar("Entrar com o terceiro caractere \t");

    if ( !((x >= y && x <= z) || (x >= z && x <= y)) || (x == y || x == z) ) {
        IO_printf("%s(%c, %c, %c)\n", "Primeiro nao esta entre os outros ou e igual a um deles", x, y, z);
    } else {
        IO_printf("%s(%c, %c, %c)\n", "Primeiro esta entre os outros e diferente de ambos", x, y, z);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}