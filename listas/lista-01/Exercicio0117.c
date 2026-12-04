/*
 Exercicio0117 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0117 Exercicio0117.c -lm
 Windows: gcc -o exercicio0117 Exercicio0117.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0117
 Windows: exercicio0117

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor represente a medida de lados de um
   cubo, calcular e mostrar o volume do solido com cinco vezes
   a medida do lado.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double lado = 0.0;
	double novoLado = 0.0;
	double volume = 0.0;

	printf ( "%s\n", "Exercicio0117 - Volume do cubo com lado x5" );

	printf ( "Entrar com o lado do cubo (real): " );
	scanf ( "%lf", &lado );
	getchar ( );

	novoLado = lado * 5.0;
	volume = pow ( novoLado, 3.0 );

	printf ( "Lado original = %.4lf\n", lado );
	printf ( "Novo lado = %.4lf\n", novoLado );
	printf ( "Volume = %.4lf\n", volume );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
