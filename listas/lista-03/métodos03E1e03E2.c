/* 
Author: Bernardo Rocha Ázara - 910803
*/ 


// método03E1- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    chars linha = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';

    IO_id("Calcular - Programa - v1.0");

    linha = IO_readln("Entrar com uma linha: ");
    tamanho = IO_length(linha);

    for (i = 0; i < tamanho; i = i + 1) {
        c = linha[i];
        if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))) {
            IO_printf("%c\n", c);
        }
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método03E2- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    chars cadeia = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    bool apenasSimbolos = true;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma cadeia de caracteres: ");
    tamanho = IO_length(cadeia);

    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
            apenasSimbolos = false;
        }
    }

    if (apenasSimbolos) {
        IO_printf("%s\n", "A sequencia contem apenas simbolos");
    } else {
        IO_printf("%s\n", "A sequencia contem letras ou digitos");
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}