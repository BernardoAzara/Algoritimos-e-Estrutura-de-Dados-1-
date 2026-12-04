/*
 Exercicio0217 - v1.0 - 16/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0111 Exercicio0111.c
 Windows: gcc -o exercicio0111 Exercicio0111.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0111
 Windows: exercicio0111

 Enunciado:
- ler dois valores inteiros do teclado e  
- dizer se o primeiro é par e positivo, e se o segundo é ímpar e negativo. 
Exemplos: { (-5, -15), (-13, 20), (-30, 45), (60, 72), (-89, -98) }
*/

#include "io.h"

void Calcular (void) {

    int x = 0;
    int y = 0;

    IO_id("Calcular - Programa - v1.0");

    x = IO_readint("Entrar com o primeiro valor inteiro \t");
    y = IO_readint("Entrar com o segundo valor inteiro \t");

    if (x % 2 == 0 && x > 0 && y % 2 != 0 && y < 0) {
        IO_printf("%s(%d, %d)\n", "Primeiro par e positivo, segundo impar e negativo", x, y);
    } else {
        IO_printf("%s(%d, %d)\n", "Nao atende a condicao", x, y);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}