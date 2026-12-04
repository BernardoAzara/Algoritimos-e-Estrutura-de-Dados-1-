#include "io.h"

void Calcular (void) {

    char x = '0';
    char y = '0';
    char z = '0';

    IO_id("Calcular - Programa - v1.0");

    x = IO_readchar("Entrar com o primeiro caractere \t");
    y = IO_readchar("Entrar com o segundo caractere \t");
    z = IO_readchar("Entrar com o terceiro caractere \t");

    if (x != y && y != z && x != z) {
        if (x < y && x < z) {
            IO_printf("%s(%c, %c, %c)\n", "Primeiro esta fora do intervalo", x, y, z);
        } else if (x > y && x > z) {
            IO_printf("%s(%c, %c, %c)\n", "Primeiro esta fora do intervalo", x, y, z);
        } else {
            IO_printf("%s(%c, %c, %c)\n", "Primeiro esta dentro do intervalo", x, y, z);
        }
    } else {
        IO_printf("%s(%c, %c, %c)\n", "Os valores nao sao todos diferentes", x, y, z);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}