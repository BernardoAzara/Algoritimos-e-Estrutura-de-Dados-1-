/*
 Exercicio0212 - v1.0 - 16/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0111 Exercicio0111.c
 Windows: gcc -o exercicio0111 Exercicio0111.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0111
 Windows: exercicio0111

 Enunciado:
- ler um valor inteiro do teclado e  
- dizer se é ímpar e maior que -15, ou par e menor que 24. 
Exemplos: { -60, -13, 0, 13, 26, 39 } 
*/

#include "io.h"

void Calcular (void) {

    int x = 0;

    IO_id("alcular - Programa - v1.0");

    x = IO_readint("Entrar com um valor inteiro \t");

    if (x % 2 != 0 && x > -15) {
        IO_printf("%s(%d)\n", "Impar e maior que -15", x);
    } else if (x % 2 == 0 && x < 24) {
        IO_printf("%s(%d)\n", "Par e menor que 24", x);
    } else {
        IO_printf("%s(%d)\n", "Nao atende as condicoes", x);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}