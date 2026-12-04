#include "io.h"

bool belongsTo ( int x, int inferior, int superior )
{
 bool result = false;
 if ( inferior < x && x < superior )
 {
 result = true;
 }
 return ( result );
}

bool even ( int x )
{
 bool result = false;
 if ( x % 2 == 0 )
 {
 result = true;
 }
 return ( result );
}

void method_04 ( )
{
 int quantidade = 0;
 int valor = 0;
 int controle = 0;
 int contador = 0;

 IO_id ( "Method_04 - v0.0" );

 quantidade = IO_readint ( "Entrar com uma quantidade: " );

 controle = 1;
 while ( controle <= quantidade )
 {
 valor = IO_readint ( IO_concat ( IO_concat ( "", IO_toString_d ( controle ) ), ": " ) );
 if ( belongsTo ( valor, 0, 100 ) && even ( valor ) )
 {
 contador = contador + 1;
 }
 controle = controle + 1;
 }

 IO_printf ( "%s%d\n", "Positivos menores que 100 e pares = ", contador );

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_04 ();
 return 0;
}
