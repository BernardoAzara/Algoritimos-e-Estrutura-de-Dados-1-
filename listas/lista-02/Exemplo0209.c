#include "io.h"

void method_09(void) {

    int x = 0;

    IO_id("Method_09 - Programa - v1.0");

    x = IO_readint ("Entrar com um inteiro [0,1,2,3]: ");

    switch (x) {
        case 0:
            IO_printf("%s(%d)\n", "Valor igual a zero ", x);
            break;

        case 1:
            IO_printf("%s(%d)\n", "Valor igual a um ", x);
            break;

        case 2: 
            IO_printf("%s(%d)\n", "Valor igual a dois ", x);
            break;
        
        case 3: 
            IO_printf("%s(%d)\n", "Valor igual a tres ", x);
            break;
        
        default:
            IO_printf("%s(%d)\n", "Valor diferente das opcoes [0, 1, 2, 3] ", x);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_09();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
    1. 1- Importação da biblioteca "io.h"
    2. 35- Implementação do main.
---------------------------------------------- previsao de testes 

a.)   0 
b.)   1 
c.)   2 
d.)   3 
e.)   4 
f.)  -1 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 16/08  esboco 

---------------------------------------------- testes 

a.)   0 
    Valor igual a zero (0)
b.)   1 
    Valor igual a um (1)
c.)   2 
    Valor igual a dois (2)
d.)   3 
    Valor igual a tres (3)
e.)   4 
    Valor diferente das opcoes [0, 1, 2, 3] (4)
f.)  -1 
    Valor diferente das opcoes [0, 1, 2, 3] (-1)

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/