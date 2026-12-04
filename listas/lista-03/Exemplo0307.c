/** 
Method_07 - Repeticao sobre cadeia de caracateres. 
*/ 
#include "io.h"

void method_07 ( void ) { 

    int x= 0; 
    int y= 0; 
        
    char palavra [STR_SIZE]; 
    int  tamanho= 0; 

    IO_id ( "Method07 - v0.0" ); 

    IO_printf ( "Entrar com uma palavra: " ); 
    scanf  ( "%s", palavra ); getchar( ); 

    tamanho = strlen ( palavra ); 

    for (y=0; y<tamanho; y= y+1 ) { 
        
        IO_printf ( "%d: [%c]\n", y, palavra [y] ); 
    } 


    IO_pause ( "Apertar ENTER para continuar" ); 
} 

int main (void) {

    method_07();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
---------------------------------------------- previsao de testes 


a.)   "a" 
b.)   "abc" 
c.)   "abc def" 

---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 30/08  esboco 

---------------------------------------------- testes 
a.)   "a" 
    0: [a]
b.)   "abc" 
    0: [a]
    1: [b]
    2: [c]
c.)   "abc def" 
    0: [a]
    1: [b]
    2: [c]

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/ 