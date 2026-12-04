/*
 Exercicio0211 - v1.0 - 16/08/2026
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
-dizer se é ímpar e negativo, ou par e positivo. 
DICA: Considerar o zero como par. 
Exemplos: { -6, -3, 0, 3, 6, 9 } 
*/

#include "io.h"

void Calcular (void) {

    int x = 0;

    IO_id("Calcular - Programa - v1.0");

    x = IO_readint("Entrar com um valor inteiro \t");

    if (x % 2 == 0) {
        IO_printf("%s(%d)\n", "Par e positivo", x);
    } else {
        IO_printf("%s(%d)\n", "Impar e negativo", x);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}