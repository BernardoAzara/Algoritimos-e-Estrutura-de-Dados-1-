#include "io.h" //add ''io.h''

void method_05(void) {

    char x = '_';

    IO_id("Method_05 - Programa - v1.0");

    x= IO_readchar ("Entrar com um caractere: \t"); //add \t

    if (('a'<= x) && (x<='z')) { //add another ()
        IO_printf("%s(%c)\n", "Letra minuscula", x);
    } else {
        IO_printf("%s(%c) \n", "Valor diferente de minuscula", x);
        if (('A'<=x) && (x<='Z')) {
            IO_printf ("%s(%c)\n", "Letra maiuscula", x);
        } else {
            if (('0'<=x) && (x <='9')) {
                IO_printf("%s(%c)\n", "Algarismo", x);
            } else {
                IO_printf("%s(%c)\n", "Valor diferente de algarismo", x);
            }
        }
    }

IO_pause ("Apertar ENTER para continuar");

}

int main (void) {

    method_05();
    return 0;
}


/*
---------------------------------------------- documentacao complementar
---------------------------------------------- notas / observacoes / comentarios
    Erros:
        1. 1- Faltava adicionar a biblioteca io.h
        2. 9- Adicionei um /t para ficar mais intuitivo para o usuário.
        3. 11- Coloquei outro parenteses para ficar mais organizado.
        4. 29- Adição do main.
---------------------------------------------- previsao de testes
a.) a
b.) A
c.) 0
d.) #
---------------------------------------------- historico
Versao Data Modificacao
0.1 15/08 esboco
---------------------------------------------- testes
a.) a
    Letra minuscula(a)
b.) A
    Valor diferente de minuscula(A) 
    Letra maiuscula(A)
c.) 0
    Valor diferente de minuscula(0) 
    Algarismo(0)
d.) #
    Valor diferente de minuscula(#) 
Valor diferente de algarismo(#)
Versao Teste
0.1 01. ( OK ) identificacao de programa */