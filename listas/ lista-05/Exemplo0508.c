/** 
somarFracao3 - funcao para somar certa quantidade de fracoes. 
@return soma dos valores 
@param x - quantidade de valores a serem mostrados 
*/ 

#include "io.h"

double somarFracao3 (int x) {
    double soma= 1.0;
    int y= 0;

    IO_printf("%d: %7.4lf/%7.4lf\n", 1, 1.0, soma);

    for(y=1; y<x; y++) {
        
        IO_printf("%d: %7.4lf/%7.4lf = %7.4lf\n", y+1, (2.0*y), (2.0*y+1), ((2.0*y)/(2.0*y+1)));
        soma= soma + (2.0*y)/(2.0*y+1);
    }

    return (soma);
}

//Method 

void method_09 () {
    double soma= 0.0;

    IO_id("Method_09 - v1.0");

    soma= somarFracao3 (5);
    IO_printf("soma de fracoes= %lf\n", soma);

}

//Main

int main (void) {

    method_09();
    return 0;
}

/*Saídas
    1:  1.0000/ 1.0000
    2:  2.0000/ 3.0000 =  0.6667
    3:  4.0000/ 5.0000 =  0.8000
    4:  6.0000/ 7.0000 =  0.8571
    5:  8.0000/ 9.0000 =  0.8889
    soma de fracoes= 4.212698

*/