/*
Author: Bernardo Rocha Azara - 910803
*/


// metodo0411- v1.0. - 30/08/2026
#include "io.h"

void Calcular (void) {

    int n = 0;
    double a = 0.0;
    double b = 0.0;
    double x = 0.0;
    int i = 0;
    int dentro = 0;
    int fora = 0;

    IO_id("Calcular - Programa - v1.0");

    n = IO_readint("Quantidade de valores reais: ");
    a = IO_readdouble("Limite inferior do intervalo: ");
    b = IO_readdouble("Limite superior do intervalo: ");

    for (i = 1; i <= n; i = i + 1) {
        x = IO_readdouble("Valor: ");
        if (x >= a && x <= b) {
            dentro = dentro + 1;
        } else {
            fora = fora + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de valores dentro do intervalo", dentro);
    IO_printf("%s(%d)\n", "Quantidade de valores fora do intervalo", fora);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0412- v1.0. - 30/08/2026
#include "io.h"

bool isLowerCase (char x) {

    bool result = false;

    if (x >= 'a' && x <= 'z') {
        result = true;
    }
    return (result);
}

void Calcular (void) {

    chars cadeia = NULL;
    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");
    tamanho = IO_length(cadeia);

    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isLowerCase(c) && c >= 'l' && c <= 'q') {
            IO_printf("%c\n", c);
            contador = contador + 1;
        }
    }

    IO_printf("%s(%d)\n", "Quantidade de minusculas entre l e q", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0413- v1.0. - 30/08/2026
#include "io.h"

bool isLowerCase (char x) {

    bool result = false;

    if (x >= 'a' && x <= 'z') {
        result = true;
    }
    return (result);
}

int countLowerCaseLQ (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isLowerCase(c) && c >= 'l' && c <= 'q') {
            contador = contador + 1;
        }
    }
    return (contador);
}

void Calcular (void) {

    chars cadeia = NULL;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    contador = countLowerCaseLQ(cadeia);

    IO_printf("%s(%d)\n", "Quantidade de minusculas entre l e q", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0414- v1.0. - 30/08/2026
#include "io.h"

bool isLowerCase (char x) {

    bool result = false;

    if (x >= 'a' && x <= 'z') {
        result = true;
    }
    return (result);
}

chars selectLowerCaseLQ (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    chars selecionadas = IO_new_chars(STR_SIZE);

    strcpy(selecionadas, STR_EMPTY);

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isLowerCase(c) && c >= 'l' && c <= 'q') {
            selecionadas = IO_concat(selecionadas, IO_toString_c(c));
        }
    }
    return (selecionadas);
}

void Calcular (void) {

    chars cadeia = NULL;
    chars selecionadas = NULL;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    selecionadas = selectLowerCaseLQ(cadeia);

    IO_printf("%s[%s]\n", "Minusculas entre l e q = ", selecionadas);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0415- v1.0. - 30/08/2026
#include "io.h"

int countLettersLQ (const char cadeia []) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    tamanho = IO_length((chars) cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if ((c >= 'l' && c <= 'q') || (c >= 'L' && c <= 'Q')) {
            contador = contador + 1;
        }
    }
    return (contador);
}

void Calcular (void) {

    chars cadeia = NULL;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    contador = countLettersLQ(cadeia);

    IO_printf("%s(%d)\n", "Quantidade de letras entre l/L e q/Q", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0416- v1.0. - 30/08/2026
#include "io.h"

chars selectLettersLQ (const char * cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    chars selecionadas = IO_new_chars(STR_SIZE);

    strcpy(selecionadas, STR_EMPTY);

    tamanho = IO_length((chars) cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if ((c >= 'l' && c <= 'q') || (c >= 'L' && c <= 'Q')) {
            selecionadas = IO_concat(selecionadas, IO_toString_c(c));
        }
    }
    return (selecionadas);
}

void Calcular (void) {

    chars cadeia = NULL;
    chars selecionadas = NULL;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    selecionadas = selectLettersLQ(cadeia);

    IO_printf("%s[%s]\n", "Letras entre l/L e q/Q = ", selecionadas);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0417- v1.0. - 30/08/2026
#include "io.h"

int countOddDigits (const char cadeia []) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int digito = 0;
    int contador = 0;

    tamanho = IO_length((chars) cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (c >= '0' && c <= '9') {
            digito = (int) c - (int) '0';
            if (digito % 2 != 0) {
                contador = contador + 1;
            }
        }
    }
    return (contador);
}

void Calcular (void) {

    chars cadeia = NULL;
    int contador = 0;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    contador = countOddDigits(cadeia);

    IO_printf("%s(%d)\n", "Quantidade de digitos impares", contador);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0418- v1.0. - 30/08/2026
#include "io.h"

bool isAlphaNumeric (char x) {
    return ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z') || (x >= '0' && x <= '9'));
}

char* selectNonAlphaNumeric (char * cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    chars simbolos = IO_new_chars(STR_SIZE);

    strcpy(simbolos, STR_EMPTY);

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (!isAlphaNumeric(c)) {
            simbolos = IO_concat(simbolos, IO_toString_c(c));
        }
    }
    return (simbolos);
}

void Calcular (void) {

    chars cadeia = NULL;
    chars simbolos = NULL;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    simbolos = selectNonAlphaNumeric(cadeia);

    IO_printf("%s[%s]\n", "Simbolos nao alfanumericos = ", simbolos);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0419- v1.0. - 30/08/2026
#include "io.h"

bool isLetter (char x) {
    return ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'));
}

bool isDigit (char x) {
    return (x >= '0' && x <= '9');
}

bool isAlphaNumeric (char x) {
    return (isLetter(x) || isDigit(x));
}

chars selectAlphaNumeric (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    chars simbolos = IO_new_chars(STR_SIZE);

    strcpy(simbolos, STR_EMPTY);

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isAlphaNumeric(c)) {
            simbolos = IO_concat(simbolos, IO_toString_c(c));
        }
    }
    return (simbolos);
}

void Calcular (void) {

    chars cadeia = NULL;
    chars simbolos = NULL;

    IO_id("Calcular - Programa - v1.0");

    cadeia = IO_readstring("Entrar com uma sequencia de caracteres: ");

    simbolos = selectAlphaNumeric(cadeia);

    IO_printf("%s[%s]\n", "Simbolos alfanumericos = ", simbolos);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}


// metodo0420- v1.0. - 30/08/2026
#include "io.h"

bool isLetter (char x) {
    return ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'));
}

bool isDigit (char x) {
    return (x >= '0' && x <= '9');
}

bool isAlphaNumeric (char x) {
    return (isLetter(x) || isDigit(x));
}

int countAlphaNumeric (chars cadeia) {

    int tamanho = 0;
    int i = 0;
    char c = '0';
    int contador = 0;

    tamanho = IO_length(cadeia);
    for (i = 0; i < tamanho; i = i + 1) {
        c = cadeia[i];
        if (isAlphaNumeric(c)) {
            contador = contador + 1;
        }
    }
    return (contador);
}

int acumularTotal (int total, int quantidade) {
    return (total + quantidade);
}

void Calcular (void) {

    int n = 0;
    int i = 0;
    chars palavra = NULL;
    int quantidade = 0;
    int total = 0;

    IO_id("Calcular - Programa - v1.0");

    n = IO_readint("Quantidade de sequencias: ");

    for (i = 1; i <= n; i = i + 1) {
        palavra = IO_readstring("Entrar com uma sequencia de caracteres: ");
        quantidade = countAlphaNumeric(palavra);
        IO_printf("%s(%d)\n", "Simbolos alfanumericos", quantidade);
        total = acumularTotal(total, quantidade);
    }

    IO_printf("%s(%d)\n", "Total acumulado de simbolos alfanumericos", total);

    IO_pause("Apertar ENTER para continuar");
}

int main (void) {

    Calcular();
    return 0;
}
