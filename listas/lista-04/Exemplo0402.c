#include "io.h"

bool positive ( int x )
{
 bool result = false;
 if ( x > 0 )
 {
 result = true;
 }
 return ( result );
}

void method_02 ( )
{
 int quantidade = 0;
 int valor = 0;
 int controle = 0;
 int contador = 0;

 IO_id ( "Method02 - v0.0" );

 quantidade = IO_readint ( "Entrar com uma quantidade: " );

 controle = 1;
 while ( controle <= quantidade )
 {
 valor = IO_readint ( IO_concat ( IO_concat ( "", IO_toString_d ( controle ) ), ": " ) );
 if ( positive ( valor ) )
 {
 contador = contador + 1;
 }
 controle = controle + 1;
 }

 IO_printf ( "%s%d\n", "Positivos = ", contador );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_02 ();
 return 0;
}
