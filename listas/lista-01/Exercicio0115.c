/*
 Exercicio0115 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0115 Exercicio0115.c
 Windows: gcc -o exercicio0115 Exercicio0115.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0115
 Windows: exercicio0115

 Enunciado:
 - definir e ler dois valores reais do teclado;
 - supor que esses dois valores representem base e altura de
   um triangulo, calcular e mostrar a area de um triangulo com
   um terco da altura do mesmo.
*/

#include <stdio.h>

int main ( int argc, char* argv [ ] )
{
	double base = 0.0;
	double altura = 0.0;
	double novaAltura = 0.0;
	double area = 0.0;

	printf ( "%s\n", "Exercicio0115 - Area do triangulo com altura/3" );

	printf ( "Entrar com a base (real): " );
	scanf ( "%lf", &base );
	getchar ( );

	printf ( "Entrar com a altura (real): " );
	scanf ( "%lf", &altura );
	getchar ( );

	novaAltura = altura / 3.0;
	area = ( base * novaAltura ) / 2.0;

	printf ( "Base = %.4lf, Altura = %.4lf\n", base, altura );
	printf ( "Nova altura = %.4lf\n", novaAltura );
	printf ( "Area = %.4lf\n", area );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
