#include "io.h"

void method_08(void) {

    char x = '_';

    IO_id("Method_08 - Programa - v1.0");

    x = IO_readchar ("Entrar com um caractere ['0', 'A', 'a']: ");

    switch (x) {

        case '0':
            IO_printf ("%s(%c = %d) \n", "Valor igual do simbolo zero ", x, x);
            break;
        case 'A':
            IO_printf("%s(%c = %d)\n", "Valor igual a letra A ", x, x);
            break;
        case 'a':
            IO_printf("%s(%c = %d)\n", "Valor igual a letra a ", x, x);
            break;
        default:
            IO_printf("%s (%c = %d)\n", "Valor diferente das opcoes ['0', 'A', 'a']", x, x);

    }

    IO_pause("Apertar ENTER para continuar");

}

int main (void) {
    
    method_08();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
    Erros:
        1. 1- Inclusão da bibliotéca "io.h".

---------------------------------------------- previsao de testes 

a.)   0 
b.)   A 
c.)   a 
d.)   1 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 16/08  esboco 

---------------------------------------------- testes 
a.)   0 
    Valor igual do simbolo zero (0 = 48) 
b.)   A 
    Valor igual a letra A (A = 65)
c.)   a 
    Valor igual a letra a (a = 97)
d.)   1 
    Valor diferente das opcoes ['0', 'A', 'a'] (1 = 49)

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/