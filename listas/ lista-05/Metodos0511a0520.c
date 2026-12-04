/*
Métodos 05011 até 0520 - v1.0. - 17/08/2026
Author: Bernardo Rocha Azara
*/

#include "io.h"dadada


int multiploDe4 (int indice) {
    return (indice * 4);
}

void Calcular (void) {

    int n = 0;
    int i = 0;

    IO_id("Calcular - Programa - v1.0");

    n = IO_readint("Entrar com uma quantidade: ");

    for (i = 1; i <= n; i = i + 1) {
        IO_printf("%d\n", multiploDe4(i));
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}