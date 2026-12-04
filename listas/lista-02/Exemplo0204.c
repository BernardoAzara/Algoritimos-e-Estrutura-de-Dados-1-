#include "io.h"

void method_04 (void) {

    double x = 0.0;
    
    IO_id("Exemplo0204 - Programa - v1.0");

    x = IO_readdouble ("Entrar com um valor real: \t");

    if (1.0<=x && x<=10.0) {
        IO_printf("%s(%lf)\n","Valor dentro do intervalo [1:10]", x);
    } else {
        IO_printf("%s(%lf)\n", "Valor fora do intervalo [1:10]", x);
        if (x<1.0) {
            IO_printf("%s(%lf)\n", "Valor abaixo do intervalo [1:10]", x);
        } else {
            IO_printf("%s(%lf)\n","Valor acima do intervalo [1:10]", x);
        }
    }

    IO_pause ("Apertar ENTER para continuar");
}

int main (void) {
    method_04();
    return 0;
}

/*
---------------------------------------------- documentacao complementar
---------------------------------------------- notas / observacoes / comentarios
    Erros:
        1. 1- A função io.h não havia sido adicionada.
        2. 25- O código estava sem uma função main.
        3. 14- Faltou um \n.
---------------------------------------------- previsao de testes
    a.) 0
        Valor fora do intervalo [1:10](0.000000)
        Valor abaixo do intervalo [1:10](0.000000)
    b.) 1
        Valor dentro do intervalo [1:10](1.000000)
    c.) 10
        Valor dentro do intervalo [1:10](10.000000)
    d.) -1
        Valor fora do intervalo [1:10](-1.000000)
    Valor abaixo do intervalo [1:10](-1.000000)
    e.) 100
        Valor fora do intervalo [1:10](100.000000)
        Valor acima do intervalo [1:10](100.000000)
---------------------------------------------- historico
Versao Data Modificacao
0.1 __/__ esboco
---------------------------------------------- testes
    a.) 0
        Valor fora do intervalo [1:10](0.000000)
        Valor abaixo do intervalo [1:10](0.000000)
    b.) 1
        Valor dentro do intervalo [1:10](1.000000)
    c.) 10
        Valor dentro do intervalo [1:10](10.000000)
    d.) -1
        Valor fora do intervalo [1:10](-1.000000)
    Valor abaixo do intervalo [1:10](-1.000000)
    e.) 100
        Valor fora do intervalo [1:10](100.000000)
        Valor acima do intervalo [1:10](100.000000)
Versao Teste
0.1 01. ( OK ) identificacao de programa
*/



