/*
 Exercicio0220 - v1.0 - 16/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0111 Exercicio0111.c
 Windows: gcc -o exercicio0111 Exercicio0111.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0111
 Windows: exercicio0111

 Enunciado:
- ler três valores reais do teclado e  
- dizer se o segundo está entre o primeiro e o último,  quando todos forem diferentes entre si. 
Exemplos: { (0.75, 0.5, 1.8), (3.6, 4.5, 2.4), (6.3, 7.2, 6.5), (9.8, 8.9, 8.9) }
*/


#include "io.h"

void Calcular (void) {

    double x = 0.0;
    double y = 0.0;
    double z = 0.0;

    IO_id("Calcular - Programa - v1.0");

    x = IO_readdouble("Entrar com o primeiro valor real \t");
    y = IO_readdouble("Entrar com o segundo valor real \t");
    z = IO_readdouble("Entrar com o terceiro valor real \t");

    if (x != y && y != z && x != z) {
        if ((x <= y && y <= z) || (z <= y && y <= x)) {
            IO_printf("%s(%.2lf, %.2lf, %.2lf)\n", "Segundo esta entre o primeiro e o ultimo", x, y, z);
        } else {
            IO_printf("%s(%.2lf, %.2lf, %.2lf)\n", "Segundo nao esta entre o primeiro e o ultimo", x, y, z);
        }
    } else {
        IO_printf("%s(%.2lf, %.2lf, %.2lf)\n", "Os valores nao sao todos diferentes", x, y, z);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}