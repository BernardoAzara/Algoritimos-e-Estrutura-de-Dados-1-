/** 
Method_09 - Repeticao com intervalos. 
*/ 

#include "io.h"

void method_09 ( void ) { 

    double inferior= 0; 
    double superior= 0; 
    double passo= 0; 
    double x= 0; 

    IO_id ( "Method_09 - v0.0" ); 

    inferior   = IO_readdouble ( "Limite inferior   do intervalo :  " ); 
    superior = IO_readdouble ( "Limite superior do intervalo :  " ); 
    passo     = IO_readdouble ( "Variacao no intervalo (passo): " ); 

    for ( x  = superior; x >= inferior; x = x - passo ) { 

        IO_printf ( "%lf\n", x ); 
    } 

    IO_pause ( "Apertar ENTER para continuar" ); 
} 

int main (void) {

    method_09();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   0 e  1, passo  1 
b.)   1 e  5, passo  1 
c.)   1 e  5, passo  2 
d.)   3 e  5, passo  1 
e.)   3 e  5, passo  2 
f. )  -5 e  5, passo  1 
g.)  -5 e  5, passo  2 
h.)  -5 e  5, passo  5 
i.)  -5 e  5, passo -1 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 __/__  esboco 

---------------------------------------------- testes 
a.)   0 e  1, passo  1
    1.000000
    0.000000
b.)   1 e  5, passo  1
    5.000000
    4.000000
    3.000000
    2.000000
    1.000000
c.)   1 e  5, passo  2
    5.000000
    3.000000
    1.000000
d.)   3 e  5, passo  1
    5.000000
    4.000000
    3.000000
e.)   3 e  5, passo  2 
    5.000000
    3.000000
f. )  -5 e  5, passo  1 
    5.000000
    4.000000
    3.000000
    2.000000
    1.000000
    0.000000
    -1.000000
    -2.000000
    -3.000000
    -4.000000
    -5.000000
g.)  -5 e  5, passo  2 
    5.000000
    3.000000
    1.000000
    -1.000000
    -3.000000
    -5.000000
h.)  -5 e  5, passo  5 
    5.000000
    0.000000
    -5.000000
i.)  -5 e  5, passo -1 
    ∞

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/ 