/*
 Exercicio0116 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0116 Exercicio0116.c -lm
 Windows: gcc -o exercicio0116 Exercicio0116.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0116
 Windows: exercicio0116

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor represente o lado de um triangulo
   equilatero, calcular e mostrar a altura, area e o perimetro
   do triangulo com tres quartos do tamanho do lado.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double lado = 0.0;
	double novoLado = 0.0;
	double altura = 0.0;
	double area = 0.0;
	double perimetro = 0.0;

	printf ( "%s\n", "Exercicio0116 - Triangulo equilatero com 3/4 do lado" );

	printf ( "Entrar com o lado do triangulo equilatero (real): " );
	scanf ( "%lf", &lado );
	getchar ( );

	novoLado = lado * 3.0 / 4.0;
	altura = novoLado * sqrt ( 3.0 ) / 2.0;
	area = ( novoLado * novoLado * sqrt ( 3.0 ) ) / 4.0;
	perimetro = 3.0 * novoLado;

	printf ( "Lado original = %.4lf\n", lado );
	printf ( "Novo lado = %.4lf\n", novoLado );
	printf ( "Altura = %.4lf\n", altura );
	printf ( "Area = %.4lf\n", area );
	printf ( "Perimetro = %.4lf\n", perimetro );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
