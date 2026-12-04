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

void method_08 ( )
{
 chars palavra = IO_new_chars ( STR_SIZE );
 int tamanho = 0;
 int posicao = 0;
 char simbolo = '_';
 int contador = 0;
 chars minusculas = IO_new_chars ( STR_SIZE );
 strcpy ( minusculas, STR_EMPTY );

 IO_id ( "Method08 - v0.0" );

 palavra = IO_readstring ( "Entrar com uma palavra: " );
 tamanho = strlen ( palavra );

 for ( posicao = 0; posicao < tamanho; posicao = posicao + 1 )
 {
 simbolo = palavra [ posicao ];
 if ( isLowerCase ( simbolo ) )
 {
 minusculas = IO_concat ( minusculas, IO_toString_c ( simbolo ) );
 contador = contador + 1;
 }
 }

 IO_printf ( "\n%s%d [%s]\n", "Minusculas = ", contador, minusculas );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_08 ();
 return 0;
}
