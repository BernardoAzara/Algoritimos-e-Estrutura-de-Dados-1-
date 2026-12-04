/*
 Exercicio01E1 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio01e1 Exercicio01E1.c -lm
 Windows: gcc -o exercicio01e1 Exercicio01E1.c -lm

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio01e1
 Windows: exercicio01e1

 Enunciado:
 - definir e ler um valor real do teclado;
 - supor que esse valor informe a area de uma circunferencia,
 - calcular e mostrar o raio para um oitavo dessa area.
*/

#include <stdio.h>
#include <math.h>

int main ( int argc, char* argv [ ] )
{
	double area = 0.0;
	double novaArea = 0.0;
	double raio = 0.0;

	printf ( "%s\n", "Exercicio01E1 - Raio para 1/8 da area da circunferencia" );

	printf ( "Entrar com a area da circunferencia (real): " );
	scanf ( "%lf", &area );
	getchar ( );

	novaArea = area / 8.0;
	raio = sqrt ( novaArea / M_PI );

	printf ( "Area original = %.4lf\n", area );
	printf ( "Nova area = %.4lf\n", novaArea );
	printf ( "Raio = %.4lf\n", raio );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
