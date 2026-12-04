/*
 Exercicio0114 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0114 Exercicio0114.c
 Windows: gcc -o exercicio0114 Exercicio0114.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0114
 Windows: exercicio0114

 Enunciado:
 - definir e ler dois valores inteiros do teclado;
 - supor que esses dois valores representem lados (altura e
   largura) de um retangulo, calcular e mostrar a area e o
   perimetro de um retangulo com um quinto dos tamanhos dos lados.
*/

#include <stdio.h>

int main ( int argc, char* argv [ ] )
{
	int altura = 0;
	int largura = 0;
	double novaAltura = 0.0;
	double novaLargura = 0.0;
	double area = 0.0;
	double perimetro = 0.0;

	printf ( "%s\n", "Exercicio0114 - Area e perimetro do retangulo com lados/5" );

	printf ( "Entrar com a altura (inteiro): " );
	scanf ( "%d", &altura );
	getchar ( );

	printf ( "Entrar com a largura (inteiro): " );
	scanf ( "%d", &largura );
	getchar ( );

	novaAltura = altura / 5.0;
	novaLargura = largura / 5.0;
	area = novaAltura * novaLargura;
	perimetro = 2.0 * ( novaAltura + novaLargura );

	printf ( "Altura = %d, Largura = %d\n", altura, largura );
	printf ( "Nova altura = %.4lf\n", novaAltura );
	printf ( "Nova largura = %.4lf\n", novaLargura );
	printf ( "Area = %.4lf\n", area );
	printf ( "Perimetro = %.4lf\n", perimetro );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
