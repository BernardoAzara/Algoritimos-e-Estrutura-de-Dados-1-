/*
 Exercicio0218 - v1.0 - 16/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0111 Exercicio0111.c
 Windows: gcc -o exercicio0111 Exercicio0111.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0111
 Windows: exercicio0111

 Enunciado:
- ler dois valores reais do teclado e  
- dizer se o primeiro é menor, igual ou maior que a dois terços do segundo. 
Exemplos: { (0.5, 1.5), (3.0, 3.0), (-5.5, 6.4), (7.8, -8.7) }
*/

#include "io.h"

void Calcular (void) {

    double x = 0.0;
    double y = 0.0;

    IO_id("Calcular - Programa - v1.0");

    x = IO_readdouble("Entrar com o primeiro valor real \t");
    y = IO_readdouble("Entrar com o segundo valor real \t");

    if (x < (2.0/3.0)*y) {
        IO_printf("%s(%.2lf, %.2lf)\n", "Primeiro menor que dois tercos do segundo", x, y);
    } else if (x == (2.0/3.0)*y) {
        IO_printf("%s(%.2lf, %.2lf)\n", "Primeiro igual a dois tercos do segundo", x, y);
    } else {
        IO_printf("%s(%.2lf, %.2lf)\n", "Primeiro maior que dois tercos do segundo", x, y);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}