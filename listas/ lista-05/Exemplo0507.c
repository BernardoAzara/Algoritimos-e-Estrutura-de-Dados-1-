/** 
somarFracao2 - funcao para somar certa quantidade de fracoes. 
@return soma dos valores 
@param x - quantidade de valores a serem mostrados 
 */ 

#include "io.h"

double somarFracao2(int x) {
    double soma= 1.0, numerador= 0.0, denominador= 0.0;

    IO_printf("%d: %7.4lf/%7.4lf\n", 1, 1.0, soma);

    for(int y=1; y<=(x-1); y++) {
        numerador= 2.0*y-1;
        denominador= 2.0*y;

        IO_printf("%d: %7.4lf/%7.4lf = %lf\n", y+1, numerador, denominador, (numerador/denominador));
        soma= soma + numerador/denominador;
    }
    
    return(soma);
}

//Method_08

void method_08() {
    double soma= 0.0;

    IO_id("Method_08 v1.0");

    soma= somarFracao2(5);
    IO_printf("Soma de fracoes= %lf\n", soma); 

    IO_pause("Apertar ENTER para continuar");
    
}

//main

int main (void) {

    method_08();
    return 0;
}

/*Saidas
    1:  1.0000/ 1.0000
    2:  1.0000/ 2.0000 = 0.500000
    3:  3.0000/ 4.0000 = 0.750000
    4:  5.0000/ 6.0000 = 0.833333
    5:  7.0000/ 8.0000 = 0.875000
    Soma de fracoes= 3.958333
*/