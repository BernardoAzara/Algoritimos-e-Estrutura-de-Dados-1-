/** 
    Method_06 - Repeticao sobre cadeia de caracateres. 
 */ 

#include "io.h"

void method_06 (void) {

    int x= 0;
    int y=0;

    chars palavra = IO_new_chars(STR_SIZE);
    int tamanho= 0;

    IO_id("Method_06 - v1.0");

    palavra= IO_readstring("Entrar com uma palavra: ");
    tamanho = strlen(palavra) -1;

    for (y=tamanho; y>=0; y=y-1) {
        IO_printf("%d: [%c]\n", y, palavra[y]);
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_06();
    return 0;
}

/*---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 

a.)   "a" 
b.)   "abc" 
c.)   "abc def" 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 __/__  esboco 

---------------------------------------------- testes 
a.)   "a" 
    0: [a]
b.)   "abc" 
    2: [c]
    1: [b]
    0: [a]
c.)   "abc def" 
    2: [c]
    1: [b]
    0: [a]

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/ 