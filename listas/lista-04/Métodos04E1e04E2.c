/*
Author: Bernardo Rocha Azara - 910803
*/


// metodo04E1- v1.0. - 30/08/2026
#include "io.h"

bool isLetter (char x) {
    return ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'));
}

bool isDigit (char x) {
    return (x >= '0' && x <= '9');
}

bool isAlphaNumericOrSpace (char x) {
    return (isLetter(x) || isDigit(x) || x == ' ');
}

int countAlphaNumericOrSpace (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isAlphaNumericOrSpace(c)) {
            contador = contador + 1;
        }
    }
    return (contador);
}

void Calcular (void) {

    int n = 0;
    int i = 0;
    chars linha = NULL;
    int quantidade = 0;
    int total = 0;

    IO_id("Calcular - Programa - v1.0");

    n = IO_readint("Quantidade de sequencias: ");

    for (i = 1; i <= n; i = i + 1) {
        linha = IO_readln("Entrar com uma sequencia de caracteres: ");
        quantidade = countAlphaNumericOrSpace(linha);
        IO_printf("%s(%d)\n", "Simbolos alfanumericos e espacos", quantidade);
        if (quantidade > 3) {
            total = total + quantidade;
        }
    }

    IO_printf("%s(%d)\n", "Total acumulado das sequencias com mais de 3 simbolos", total);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo04E2- v1.0. - 30/08/2026
#include "io.h"

bool isDigit (char x) {
    return (x >= '0' && x <= '9');
}

int countDigits (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isDigit(c)) {
            contador = contador + 1;
        }
    }
    return (contador);
}

void Calcular (void) {

    chars cadeia1 = NULL;
    chars cadeia2 = NULL;
    int digitos1 = 0;
    int digitos2 = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia1 = IO_readstring("Entrar com a primeira sequencia de caracteres: ");
    cadeia2 = IO_readstring("Entrar com a segunda sequencia de caracteres: ");

    digitos1 = countDigits(cadeia1);
    digitos2 = countDigits(cadeia2);

    if (digitos1 < digitos2) {
        IO_printf("%s(%d)\n", "A primeira sequencia possui a menor quantidade de digitos", digitos1);
    } else if (digitos2 < digitos1) {
        IO_printf("%s(%d)\n", "A segunda sequencia possui a menor quantidade de digitos", digitos2);
    } else {
        IO_printf("%s(%d)\n", "As duas sequencias possuem a mesma quantidade de digitos", digitos1);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}
