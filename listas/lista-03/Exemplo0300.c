/*
Exemplo0300 - v1.0. - 17/08/2026
Author: Bernardo Rocha Azara
*/

#include "io.h"

void method_00 (void) {

}

void method_01 (void) {

    int x = 0;

    IO_id ("method_01 - v1.0");

    x = IO_readint("Entrar com uma quantidade: \n");

    while (x>0) {
        
        IO_println(IO_toString_d (x));
        x= x-1;
    }

    IO_pause ("Apertar ENTER para continuar");
}

int main () {

    int x = 0;
    do {
        IO_id ("Exemplo0300 - Programa - v1.0");

        IO_println("Opcoes");
        IO_println("0 - parar");
        IO_println("1 - repeticao com teste no inicio");
        IO_println("");

        x = IO_readint("Entrar com uma opcao: \n");

        switch (x) {
            case 0: 
                method_00 ();
                break;
            
            case 1: 
                method_01 ();
                break;
            
            default:
                IO_pause (IO_concat ("Valor diferente das opcoes [0, 1] (",IO_concat (IO_toString_d (x),")")));
    
        }
    }
    while (x != 0);

    IO_pause ("Apertar ENTER para terminar");
    return 0;
}

/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios 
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
18/08  
Modificacao 
esboco 
---------------------------------------------- testes 
    a.)   0 
        0
    b.)   1 
        1
    c.)   2 
        2
        1
    d.)   3 
        3
        2
        1
    e.)   4 
        4
        3
        2
        1
    f.)  -1 
        
Versao 
0.1 
Teste 
01. 
( OK ) 
identificacao de programa
*/