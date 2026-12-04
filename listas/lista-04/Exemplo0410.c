#include "io.h"

bool isADigit ( char x )
{
 return ( '0' <= x && x <= '9' );
}

chars concatADigit ( chars string, char digit )
{
 return ( IO_concat ( string, IO_toString_c ( digit ) ) );
}

void method_10 ( )
{
 chars palavra = IO_new_chars ( STR_SIZE );
 int tamanho = 0;
 int posicao = 0;
 char simbolo = '_';
 chars digitos = IO_new_chars ( STR_SIZE );
 strcpy ( digitos, STR_EMPTY );

 IO_id ( "Method_10 - v0.0" );

 palavra = IO_readstring ( "Entrar com uma palavra: " );
 tamanho = strlen ( palavra );

 for ( posicao = 0; posicao < tamanho; posicao = posicao + 1 )
 {
 simbolo = palavra [ posicao ];
 if ( isADigit ( simbolo ) )
 {
 digitos = concatADigit ( digitos, simbolo );
 }
 }

 IO_printf ( "\n%s%d [%s]\n", "Algarismos = ", strlen( digitos ), digitos );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_10 ();
 return 0;
}
