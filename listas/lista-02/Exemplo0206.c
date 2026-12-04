#include "io.h" //add io.h

void method_06 (void) {

    chars x = NULL; //char --> ponteiro/string

    IO_id("Method_06 - Programa - v1.0");

    x= IO_readstring("Entrar com um caractere \t"); //readchar --> readstring + add \t

    if (IO_length(x) == 1 && (('a'<=x[0] && x[0]<='z') || ('A'<=x[0] && x[0]<='Z'))) { // Usei o IO_length para caso tenha somente um carectere ele realizar o if, pois vai saber diferenciar a letra/número com 1 algarismo de um número com 2 algarismos
        IO_printf("%s(%s)\n", "Letra", x); //substitui o %c para %s, pois assim pois x agora é uma string é não um char
    } else {
        IO_printf("%s(%s)\n", "Valor diferente de letra ", x); //substitui o %c para %s, pois assim pois x agora é uma string é não um char
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    method_06();
    return 0;
}



/* ---------------------------------------------- documentacao complementar 
---------------------------------------------- notas / observacoes / comentarios
    Comentários:
        Alterei o char para um ponteiro/string, para que assim seja possível ler todos os tipos de algarismos
    
    Erros:
        1. 1- Inclusão da bibliotéca "io.h".
        2. 9- Adicionei um \t para ficar melhor visivelmente para o usuário
        3. 20 - Adição do main.

---------------------------------------------- previsao de testes 

a.)   0 
b.)   1 
c.)  10 
d.)  -1 
e.) 100 
---------------------------------------------- historico 

Versao Data  Modificacao 
0.1 16/08  esboco 

---------------------------------------------- testes 

a.)   0 
    Valor diferente de letra (0)
b.)   1 
    Valor diferente de letra (1)
c.)  10 
    Valor diferente de letra (10)
d.)  -1 
    Valor diferente de letra (-1)
e.) 100 
    Valor diferente de letra (100)

Versao Teste 
0.1 01. ( OK )  identificacao de programa 

*/