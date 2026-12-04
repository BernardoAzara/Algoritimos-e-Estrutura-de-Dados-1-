#include "io.h"

/** 
    Method_01. 
*/ 


void method_01 ( void ) { 
 // definir dado 
    int x = 0; //definir variavel com valor inicial

// identificar
    IO_id ("Method_01 - Programa - v2.0");

// ler do teclado
    x = IO_readint ("Entrar com um valor inteiro:");

// Testar valor
    if (x==0) {
        IO_printf ("%s(%d)\n", "Valor igual a zero", x);
    }
    if (x!=0) {
        IO_printf ("%s(%d)\n", "Valor diferente de zero", x);
    } 

// Encerrar
    IO_pause ("Apertar ENTER para continuar");
} 

// Main
int main (void) {
    method_01 ();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
notas / observacoes / comentarios
    Erros:
        1. 1- A biblioteca IO.h não havia sido himportada
        2. 31- Estava sem um main.

---------------------------------------------- previsao de testes

a.)  0 
b.)  5 
c.) -5 ---------------------------------------------- historico 
Versao 
0.1 Data  12/08  
Modificacao 
esboco ---------------------------------------------- testes 
Versao 
0.1 Teste 01. ( OK ) identificacao de programa 

--------- REGISTRO DE RESULTADOS ----------
a.) 0: Valor igual a zero
b.) 5: Valor diferente de zero(5)
c.) -5: Valor diferente de zero(-5)
*/ 
