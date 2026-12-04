/** 
Method_10 - Repeticao com confirmacao. 
*/ 

#include "io.h"

void method_10 ( void ) { 

double inferior= 0; 
double superior= 0; 
double passo= 0; 
double x= 0; 

IO_id ( "Method10 - v0.0" ); 

inferior = IO_readdouble ( "Limite inferior do intervalo : " ); 


do { 
    superior = IO_readdouble ( "Limite superior do intervalo: " ); 
} while ( inferior >= superior ); 


do { 
    passo = IO_readdouble ( "Variacao no intervalo (passo): " ); 
} while ( passo <= 0.0 ); 

for ( x=inferior; x<=superior; x=x+passo ) { 

    IO_printf ( "%lf\n", x ); 
}

IO_pause ( "Apertar ENTER para continuar" ); 
}

int main (void) {

    method_10();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
    - Somente o primeiro teste funcionou.
---------------------------------------------- previsao de testes 

a.)  [ 0.1 : 0.5 ] e passo =   0.1
    0.100000
    0.200000
    0.300000
    0.400000
    0.500000
b.)  [ 0.5 : 0.1 ] e passo =  -0.1 
c.)  [ 0.5 : 0.1 ] e passo =   0.1 
d.)  [ 0.1 : 0.5 ] e passo =  -0.1 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 30/08  esboco 

---------------------------------------------- testes 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/