/*
Exemplo0303 - v1.0. - 19/08/2026
Author: Bernardo Rocha Azara
*/
#include "io.h"

void method_04 (void) {

    int x= 0;
    int y= 0;
    int z= 0;

    IO_id("Method_04 - v1.0");

    x= IO_readint("Entrar com uma quantidade: ");

    for ( y  = 1; y <= x; y = y + 1 ) {
        z = IO_readint ( "Valor = " );
        IO_printf ( "%d. %d\n", y, z );
    }

    IO_pause ( "Apertar ENTER para continuar" );
}

int main (void) {

    method_04();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   0 
b.)   1 
c.)   3 
d.)   5 
e.)  -5 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 25/08  esboco 

---------------------------------------------- testes 
    .)   0 
    b.)   1 
        1. 1
    c.)   3 
        Valor = 3
        1. 3
        Valor = 3
        2. 3
        Valor = 3
        3. 3
    d.)   5 
        Valor = 5
        1. 5
        Valor = 5
        2. 5
        Valor = 5
        3. 5
        Valor = 5
        4. 5
        Valor = 5
        5. 5
    e.)  -5 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/