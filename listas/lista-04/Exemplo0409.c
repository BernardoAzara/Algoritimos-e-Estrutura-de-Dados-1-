#include "io.h"

bool isDigit ( char x )
{
 bool result = false;
 if ( '0' <= x && x <= '9' )
 {
 result = true;
 }
 return ( result );
}

void method_09 ( )
{
 chars palavra = IO_new_chars ( STR_SIZE );
 int tamanho = 0;
 int posicao = 0;
 char simbolo = '_';
 int contador = 0;

 IO_id ( "Method09 - v0.0" );

 palavra = IO_readstring ( "Entrar com caracteres: " );
 tamanho = strlen ( palavra );

 for ( posicao = 0; posicao < tamanho; posicao = posicao + 1 )
 {
 simbolo = palavra [ posicao ];
 if ( isDigit ( simbolo ) )
 {
 IO_printf ( "%c ", simbolo );
 contador = contador + 1;
 }
 }

 IO_printf ( "\n%s%d\n", "Algarismos = ", contador );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_09 ();
 return 0;
}
