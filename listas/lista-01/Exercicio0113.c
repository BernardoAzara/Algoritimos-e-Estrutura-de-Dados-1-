/*
 Exercicio0113 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0113 Exercicio0113.c
 Windows: gcc -o exercicio0113 Exercicio0113.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0113
 Windows: exercicio0113

 Enunciado:
 - definir e ler dois valores inteiros do teclado;
 - supor que esses dois valores representem lados (altura e
   largura) de um retangulo, calcular e mostrar a area com
   valores aumentados em uma unidade na altura e duas na largura.
*/

#include <stdio.h>

int main ( int argc, char* argv [ ] )
{
	int altura = 0;
	int largura = 0;
	double novaAltura = 0.0;
	double novaLargura = 0.0;
	double area = 0.0;

	printf ( "%s\n", "Exercicio0113 - Area do retangulo com lados ajustados" );

	printf ( "Entrar com a altura (inteiro): " );
	scanf ( "%d", &altura );
	getchar ( );

	printf ( "Entrar com a largura (inteiro): " );
	scanf ( "%d", &largura );
	getchar ( );

	novaAltura = altura + 1.0;
	novaLargura = largura + 2.0;
	area = novaAltura * novaLargura;

	printf ( "Altura = %d, Largura = %d\n", altura, largura );
	printf ( "Nova altura = %.4lf\n", novaAltura );
	printf ( "Nova largura = %.4lf\n", novaLargura );
	printf ( "Area = %.4lf\n", area );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
