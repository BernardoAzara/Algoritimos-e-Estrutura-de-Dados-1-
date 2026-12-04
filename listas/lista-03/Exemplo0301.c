/*
Exemplo0301 - v1.0. - 19/08/2026
Author: Bernardo Rocha Azara
*/
#include "io.h"

void method_02 (void) {

    int x = 0;
    int y = 0;

    IO_id("Method_02 - v1.0");

    x= IO_readint ("Entrar com uma quantidade: ");

    y = x; //copiar o valor lido (e' melhor)

    while (y>0) {

        IO_println(IO_toString_d (x));
        y = y-1;
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_02 ();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   0 

b.)   1 
    1
c.)   5 
    5
    5
    5
    5
    5
d.)  -5 

---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 19/08  esboco 

---------------------------------------------- testes 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/