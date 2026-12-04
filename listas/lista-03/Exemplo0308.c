
/** 
Method_08 - Repeticao com intervalos. 
*/ 

#include "io.h"

void method_08 ( void )  { 

    int inferior= 0; 
    int superior= 0; 
    int x= 0; 


    IO_id ( "Method08 - v0.0" ); 

    inferior   = IO_readint ( "Limite inferior do intervalo: " ); 
    superior = IO_readint ( "Limite superior do intervalo : " ); 

    for ( x  = inferior; x <= superior; x = x + 1 ) { 
        IO_printf ( "%d\n", x ); 
    } 

    IO_pause ( "Apertar ENTER para continuar" ); 
} 

int main (void) {

    method_08();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   0 e 1
    0
    1
b.)   1 e  5 
    1
    2
    3
    4
    5
c.)   3 e  5
    3
    4
    5 
d.)  -5 e  5
    -5
    -4
    -3
    -2
    -1
    0
    1
    2
    3
    4
    5
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 __/__  esboco 

---------------------------------------------- testes 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/