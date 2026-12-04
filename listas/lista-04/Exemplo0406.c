#include "io.h"

bool isLowerCase ( char x )
{
 bool result = false;
 if ( 'a' <= x && x <= 'z' )
 {
 result = true;
 }
 return ( result );
}

void method_06 ( )
{
 chars palavra = IO_new_chars ( STR_SIZE );
 int tamanho = 0;
 int posicao = 0;
 char simbolo = '_';
 int contador = 0;

 IO_id ( "Method06 - v0.0" );

 palavra = IO_readstring ( "Entrar com uma palavra: " );
 tamanho = strlen ( palavra );

 for ( posicao = 0; posicao < tamanho; posicao = posicao + 1 )
 {
 simbolo = palavra [ posicao ];
 if ( isLowerCase ( simbolo ) )
 {
 contador = contador + 1;
 }
 }

 IO_printf ( "%s%d\n", "Minusculas = ", contador );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_06 ();
 return 0;
}
