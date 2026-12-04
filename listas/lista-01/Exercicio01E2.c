/*
 Exercicio01E2 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio01e2 Exercicio01E2.c -lm
 Windows: gcc -o exercicio01e2 Exercicio01E2.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio01e2
 Windows: exercicio01e2

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor represente o volume de uma esfera;
 - calcular e mostrar o raio de um terco do volume da esfera
   e a area dessa superficie.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double volume = 0.0;
	double novoVolume = 0.0;
	double raio = 0.0;
	double area = 0.0;

	printf ( "%s\n", "Exercicio01E2 - Raio e area da esfera para 1/3 do volume" );

	printf ( "Entrar com o volume da esfera (real): " );
	scanf ( "%lf", &volume );
	getchar ( );

	novoVolume = volume / 3.0;
	raio = pow ( ( 3.0 * novoVolume ) / ( 4.0 * M_PI ), 1.0 / 3.0 );
	area = 4.0 * M_PI * raio * raio;

	printf ( "Volume original = %.4lf\n", volume );
	printf ( "Novo volume = %.4lf\n", novoVolume );
	printf ( "Raio = %.4lf\n", raio );
	printf ( "Area da superficie = %.4lf\n", area );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
