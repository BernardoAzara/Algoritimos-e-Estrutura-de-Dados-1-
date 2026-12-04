/*
 Exercicio0120 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0120 Exercicio0120.c -lm
 Windows: gcc -o exercicio0120 Exercicio0120.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0120
 Windows: exercicio0120

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor represente o raio de uma esfera,
   calcular e mostrar o volume de uma esfera com quatro
   setimos do raio.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double raio = 0.0;
	double novoRaio = 0.0;
	double volume = 0.0;

	printf ( "%s\n", "Exercicio0120 - Volume da esfera com 4/7 do raio" );

	printf ( "Entrar com o raio da esfera (real): " );
	scanf ( "%lf", &raio );
	getchar ( );

	novoRaio = raio * 4.0 / 7.0;
	volume = ( 4.0 / 3.0 ) * M_PI * pow ( novoRaio, 3.0 );

	printf ( "Raio original = %.4lf\n", raio );
	printf ( "Novo raio = %.4lf\n", novoRaio );
	printf ( "Volume = %.4lf\n", volume );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
