/*
 Exercicio0215 - v1.0 - 16/08/2026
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
- dados os intervalos [11:25] e (18:48),  
- dizer se pertence à interseção ou a apenas a um deles. 
Exemplos: { 5, 15, 20, 25, 30, 60 }
*/


#include "io.h"

void Calcular (void) {

    int x = 0;
    bool A = false;
    bool B = false;

    IO_id("Calcular - Programa - v1.0");

    x = IO_readint("Entrar com um valor inteiro \t");

    A = (x >= 11 && x <= 25);
    B = (x > 18 && x < 48);

    if (A && B) {
        IO_printf("%s(%d)\n", "Pertence a intersecao", x);
    } else if (A || B) {
        IO_printf("%s(%d)\n", "Pertence a apenas um dos intervalos", x);
    } else {
        IO_printf("%s(%d)\n", "Nao pertence a nenhum dos intervalos", x);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}