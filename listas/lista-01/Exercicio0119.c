/*
 Exercicio0119 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0119 Exercicio0119.c -lm
 Windows: gcc -o exercicio0119 Exercicio0119.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0119
 Windows: exercicio0119

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor represente o raio de um circulo,
   calcular e mostrar a area de um semicirculo com tres vezes
   o raio.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double raio = 0.0;
	double novoRaio = 0.0;
	double area = 0.0;

	printf ( "%s\n", "Exercicio0119 - Area do semicirculo com raio x3" );

	printf ( "Entrar com o raio do circulo (real): " );
	scanf ( "%lf", &raio );
	getchar ( );

	novoRaio = raio * 3.0;
	area = ( M_PI * novoRaio * novoRaio ) / 2.0;

	printf ( "Raio original = %.4lf\n", raio );
	printf ( "Novo raio = %.4lf\n", novoRaio );
	printf ( "Area do semicirculo = %.4lf\n", area );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
