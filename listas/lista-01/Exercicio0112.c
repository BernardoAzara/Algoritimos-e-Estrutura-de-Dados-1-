/*
 Exercicio0112 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0112 Exercicio0112.c
 Windows: gcc -o exercicio0112 Exercicio0112.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0112
 Windows: exercicio0112

 Enunciado:
 - definir e ler um valor inteiro do teclado;
 - supor que esse valor represente o lado de um quadrado,
   calcular e mostrar a area e o perimetro de um quadrado
   com quatro vezes o tamanho do lado.
*/

#include <stdio.h>

int main ( int argc, char* argv [ ] )
{
	int lado = 0;
	double novoLado = 0.0;
	double area = 0.0;
	double perimetro = 0.0;

	printf ( "%s\n", "Exercicio0112 - Area e perimetro do quadrado com lado x4" );

	printf ( "Entrar com o lado do quadrado (inteiro): " );
	scanf ( "%d", &lado );
	getchar ( );

	novoLado = lado * 4.0;
	area = novoLado * novoLado;
	perimetro = 4.0 * novoLado;

	printf ( "Lado original = %d\n", lado );
	printf ( "Novo lado = %.4lf\n", novoLado );
	printf ( "Area = %.4lf\n", area );
	printf ( "Perimetro = %.4lf\n", perimetro );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
