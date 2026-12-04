/*
Method_05 - Repeticao com teste no inicio e variacao. 
 */ 

#include "io.h"

void method_05 ( void ) { 

    int x= 0;
    int y= 0;
    int z= 0;

    IO_id("Method_05 - v1.0");

    x= IO_readint ("Entrar com um numero: ");

    for(y=x; y>=1; y=y-1) {
        z= IO_readint("Valor= ");
        IO_printf("%d. %d\n", y, z);
    }

    IO_pause ("Apertar ENTER para continuar");
}

int main (void) {

    method_05();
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
0.1 30/08  esboco 

---------------------------------------------- testes 
Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/