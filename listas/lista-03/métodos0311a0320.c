/* 
Author: Bernardo Rocha Ázara - 910803
*/ 


// método0311- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars palavra = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';

    IO_id("Calcular - Programa - v1.0");

    palavra = IO_readstring("Entrar com uma palavra: ");
    tamanho = IO_length(palavra);

    for (i = 0; i < tamanho; i = i + 1) {
        c = palavra[i];
        if (c >= 'A' && c <= 'Z' && c <= 'L') {
            IO_printf("%c\n", c);
        }
    }

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0312- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars palavra = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    palavra = IO_readstring("Entrar com uma palavra: ");
    tamanho = IO_length(palavra);

    for (i = 0; i < tamanho; i = i + 1) {
        c = palavra[i];
        if (c >= 'a' && c <= 'z' && c >= 'l') {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de letras minusculas maiores ou iguais a l", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0313- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars palavra = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    palavra = IO_readstring("Entrar com uma palavra: ");
    tamanho = IO_length(palavra);

    for (i = tamanho - 1; i >= 0; i = i - 1) {
        c = palavra[i];
        if (c >= 'A' && c <= 'Z' && c <= 'L') {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de letras maiusculas menores ou iguais a L", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0314- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars cadeia = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma cadeia de caracteres: ");
    tamanho = IO_length(cadeia);

    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de letras", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0315- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars cadeia = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma cadeia de caracteres: ");
    tamanho = IO_length(cadeia);

    for (i = tamanho - 1; i >= 0; i = i - 1) {
        c = cadeia[i];
        if (c >= '0' && c <= '9' && (c - '0') % 2 != 0) {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de digitos impares", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0316- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    chars cadeia = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;
    bool digito = false;
    bool letra = false;
    bool digitoPar = false;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma cadeia de caracteres: ");
    tamanho = IO_length(cadeia);

    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        digito = (c >= '0' && c <= '9');
        letra = ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
        digitoPar = (digito && (c - '0') % 2 == 0);

        if (!digitoPar && !letra) {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de simbolos", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0317- v1.0. - 30/08/2026 
#include "io.h"

void Calcular (void) {

    int a = 0;
    int b = 0;
    int n = 0;
    int x = 0;
    int i = 0;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    a = IO_readint("Limite inferior do intervalo: ");
    b = IO_readint("Limite superior do intervalo: ");
    n = IO_readint("Quantidade de valores a testar: ");

    for (i = 1; i <= n; i = i + 1) {
        x = IO_readint("Valor: ");
        if (x % 3 == 0 && x >= a && x <= b) {
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de multiplos de 3 no intervalo", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0318- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    int a = 0;
    int b = 0;
    int n = 0;
    int x = 0;
    int i = 0;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    a = IO_readint("Limite inferior do intervalo: ");
    b = IO_readint("Limite superior do intervalo: ");
    n = IO_readint("Quantidade de valores a testar: ");

    for (i = 1; i <= n; i = i + 1) {
        x = IO_readint("Valor: ");
        if (x % 5 == 0 && x % 3 != 0 && x >= a && x <= b) {
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de multiplos de 5 e nao multiplos de 3 no intervalo", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0319- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    double a = 0.0;
    double b = 0.0;
    int n = 0;
    double x = 0.0;
    int parteInteira = 0;
    int i = 0;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    a = IO_readdouble("Limite inferior do intervalo: ");

    do {
        b = IO_readdouble("Limite superior do intervalo (maior que o inferior): ");
    } while (b <= a);

    n = IO_readint("Quantidade de valores a testar: ");

    for (i = 1; i <= n; i = i + 1) {
        x = IO_readdouble("Valor: ");
        if (x > a && x < b) {
            parteInteira = (int) x;
            if (parteInteira % 2 != 0 && parteInteira < 5) {
                IO_printf("%.2lf\n", x);
                contador = contador + 1;
            }
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de valores validos", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// método0320- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    double a = 0.0;
    double b = 0.0;
    int n = 0;
    double x = 0.0;
    double parteFracionaria = 0.0;
    int i = 0;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    do {
        a = IO_readdouble("Limite inferior do intervalo (entre 0 e 1): ");
    } while (a <= 0.0 || a >= 1.0);

    do {
        b = IO_readdouble("Limite superior do intervalo (entre 0 e 1, maior que o inferior): ");
    } while (b <= 0.0 || b >= 1.0 || b <= a);

    n = IO_readint("Quantidade de valores a testar: ");

    for (i = 1; i <= n; i = i + 1) {
        x = IO_readdouble("Valor: ");
        parteFracionaria = x - (int) x;
        if (parteFracionaria > a && parteFracionaria < b) {
            IO_printf("%.2lf\n", x);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de valores validos", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}