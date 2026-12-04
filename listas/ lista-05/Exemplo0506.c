/** 
somarFracao1 - funcao para somar certa quantidade de fracoes. 
@return soma dos valores 
@param x - quantidade de valores a serem mostrados 
*/ 

#include "io.h"

double somarFracao1(int x) {
    double soma= 1.0;
    double numerador= 0.0;
    double denominador= 0.0;
    //int y= 0;

    for(int y=1; y<=(x-1); y++) {
        numerador= 1.0; //calculo numerador
        denominador= 2.0*y; //calculo denominador 

        IO_printf("%d: %7.4lf/%7.4lf= %lf\n", y, numerador, denominador, (numerador/denominador));
        
        soma= soma + (1.0)/(2.0*y);
    }
}

//Method_07

void method_07 () {
    double soma= 0.0;

    IO_id ("Method_07 - v1.0");

//Chamar a função e o resultado
    soma= somarFracao1(5);
    IO_printf("Soma de fracoes: %lf\n", soma);

    IO_pause("Apertar ENTER para continuar");
}

//Main 

int main (void) {

    method_07();
    return 0;
}

/*Saídas 
    1:  1.0000/ 2.0000= 0.500000
    2:  1.0000/ 4.0000= 0.250000
    3:  1.0000/ 6.0000= 0.166667
    4:  1.0000/ 8.0000= 0.125000
    Soma de fracoes: 0.000000
*/