#include "io.h"

void method_10(void) {
    int x = 0; 


IO_id ( "Method_09 - Programa - v1.0" ); 


x = IO_readint ( "Entrar com um inteiro [0,1,2,3]: " ); 


switch ( x ) 
{ 
    case 0: 
        IO_println ( IO_concat ( "Valor igual a zero (", 
            IO_concat ( IO_toString_d ( x ), ")\n" ) ) ); 
            break; 
    case 1: 
        IO_println ( IO_concat ( "Valor igual a um   (", 
            IO_concat ( IO_toString_d ( x ), ")\n" ) ) ); 
            break; 
    case 2: 
        IO_println ( IO_concat ( "Valor igual a dois (", 
            IO_concat ( IO_toString_d ( x ), ")\n" ) ) ); 
            break; 
    case 3: 
        IO_println ( IO_concat ( "Valor igual a tres (", 
            IO_concat ( IO_toString_d ( x ), ")\n" ) ) ); 
            break; 
    default:  
        IO_println ( IO_concat ( "Valor diferente das opcoes [0,1,2,3] (",  
            IO_concat ( IO_toString_d ( x ), ")" ) ) ); 
} 


IO_pause ( "Apertar ENTER para continuar" ); 
} 

int main (void) {

    method_10();
    return 0;
}

/* 
---------------------------------------------- documentacao complementar
---------------------------------------------- notas / observacoes / comentarios 
    1. 1- Importação da biblioteca "io.h"
    2. 40- Implementação do main.
---------------------------------------------- previsao de testes 
a.)   0 
b.)   1 
c.)   2 
d.)   3 
e.)   4 
f.)  -1 
---------------------------------------------- historico 
Versao 
0.1 
Data  
16/08  
Modificacao 
esboco ---------------------------------------------- 
testes 
    a.)   0 
        Valor igual a zero (0)
    b.)   1 
        Valor igual a um   (1)
    c.)   2 
        Valor igual a dois (2)
    d.)   3 
        Valor igual a tres (3)
    e.)   4 
        Valor diferente das opcoes [0,1,2,3] (4)
    f.)  -1 
        Valor diferente das opcoes [0,1,2,3] (-1)
Versao 
0.1 
*/ 
