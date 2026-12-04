/*
Method_03.
*/
#include "io.h"

void method_03 (void){
    int x =0;

    //identificar
    IO_id ("Method_03 - Programa - v1.0");

    //Ler do teclado
    x = IO_readint ("Entrar com valor inteiro \t");

    //testar valor 
    if (x==0){
        IO_printf("%s(%d)\n", "Valor igual a zero", x);
    } else {
        IO_printf("%s(%d)\n", "Valor diferente de zero", x);

        if (x>0) {
            IO_printf("%s(%d)\n", "Valor maior que zero", x);
        } else {
            IO_printf("%s(%d)\n", "Valor menor que zero", x);
        }
    }

    IO_pause ("Apertar ENTER para continuar");
    
}

int main (void){
    method_03();
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
notas / observacoes / comentarios 
    1. 4- A biblioteca IO.h não havia sido himportada.
    2. 29 - O código estava sem um main, para poder chamar a função method_03.
---------------------------------------------- previsao de testes 

a.)  0 
b.)  5 
c.) -5 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 13/08  esboco 

---------------------------------------------- testes 

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

---------------REGISTRO DE RESULTADOS-------------
a.) Valor igual a zero (0)
b.) Valor maior que zero (5)
c.) Valor menor que zero (-5)

*/