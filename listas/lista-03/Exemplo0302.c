/*
Exemplo0302 - v1.0. - 19/08/2026
Author: Bernardo Rocha Azara
*/
#include "io.h"

void method_03 (void) {

    int x= 0;
    int y= 0;

    IO_id("Method_03 - v1.0");

    x= IO_readint ("Entrar com um quantidade: ");

    y= 1;
    while (y <= x) {
        IO_printf("%d\n", y);
        y= y+1;
    }
    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_03();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   0 

b.)   1 
    1
c.)   3 
    1
    2
    3
d.)   5 
    1
    2
    3
    4
    5

e.)  -5 

---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 19/08  esboco 

---------------------------------------------- testes 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/ 