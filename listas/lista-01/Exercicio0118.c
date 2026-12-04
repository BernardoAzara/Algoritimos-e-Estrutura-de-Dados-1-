/*
 Exercicio0118 - v1.0 - 09/08/2026
 Author: Bernardo Rocha Azara
 Matricula: 910803

 Para compilar em terminal (janela de comandos):
 Linux : gcc -o exercicio0118 Exercicio0118.c
 Windows: gcc -o exercicio0118 Exercicio0118.c

 Para executar em terminal (janela de comandos):
 Linux : ./exercicio0118
 Windows: exercicio0118

 Enunciado:
 - definir e ler tres valores reais do teclado;
 - supor que esses valores correspondam ao comprimento, a
   largura e a altura de um paralelepipedo, respectivamente,
 - calcular e mostrar o volume do solido com um sexto desses
   valores.
*/

#include <stdio.h>

int main ( int argc, char* argv [ ] )
{
	double comprimento = 0.0;
	double largura = 0.0;
	double altura = 0.0;
	double novoComprimento = 0.0;
	double novaLargura = 0.0;
	double novaAltura = 0.0;
	double volume = 0.0;

	printf ( "%s\n", "Exercicio0118 - Volume do paralelepipedo com valores/6" );

	printf ( "Entrar com o comprimento (real): " );
	scanf ( "%lf", &comprimento );
	getchar ( );

	printf ( "Entrar com a largura (real): " );
	scanf ( "%lf", &largura );
	getchar ( );

	printf ( "Entrar com a altura (real): " );
	scanf ( "%lf", &altura );
	getchar ( );

	novoComprimento = comprimento / 6.0;
	novaLargura = largura / 6.0;
	novaAltura = altura / 6.0;
	volume = novoComprimento * novaLargura * novaAltura;

	printf ( "Comprimento = %.4lf, Largura = %.4lf, Altura = %.4lf\n", comprimento, largura, altura );
	printf ( "Volume = %.4lf\n", volume );

	printf ( "\nApertar ENTER para terminar." );
	getchar ( );

	return ( 0 );
}
