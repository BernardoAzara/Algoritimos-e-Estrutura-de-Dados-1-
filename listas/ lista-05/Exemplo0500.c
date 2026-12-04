/* 
Method_01a - Mostrar certa quantidade de valores. 
@param x - quantidade de valores a serem mostrados 
 */ 

#include "io.h"

void method_01a(int x) {

    int y=1;
    
    while (y<=x) {
        IO_printf("%s%d\n", "Valor= ", y);
        y= y+1;
    }
}

int main (void) {
    int quantidade= 0;

    quantidade = IO_readint ("Entrar com um valor: ");
    method_01a(quantidade);

    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
    1. Foi necessário a implemetação do main, criando uma variavel
        (quantidade), para poder receber o valor que será repetido
        na função.
---------------------------------------------- previsao de testes 

a.) 5 -> { 1, 2, 3, 4, 5 } 
---------------------------------------------- historico 

Versao Data      Modificacao 
0.1 31/08      esboco 

---------------------------------------------- testes 
a.) 5 > { 1, 2, 3, 4, 5 }
    Valor= 1
    Valor= 2
    Valor= 3
    Valor= 4
    Valor= 5
Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/ 