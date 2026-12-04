#include "io.h"

void method_01 ( )
{
 int quantidade = 0;
 int valor = 0;
 int controle = 0;

 IO_id ( "Method 01 - v0.0" );

 quantidade = IO_readint ( "Entrar com uma quantidade: " );

 controle = 1;
 while ( controle <= quantidade )
 {
 valor = IO_readint ( IO_concat ( IO_concat ( "", IO_toString_d ( controle ) ), ": " ) );
 printf ( "\n%s%d", "valor = ", valor );
 controle = controle + 1;
 }

 IO_pause ( "Apertar ENTER para continuar" );
}

int main ( void )
{
 method_01 ();
 return 0;
}

/* ---------------------------------------------- documentacao complementar
---------------------------------------------- notas / observacoes / comentarios
---------------------------------------------- previsao de testes
a.)   -1
b.)   0
c.)   5 e { 1, 2, 3, 4, 5 }
---------------------------------------------- historico
Versao
0.1
Data
30/08
Modificacao
esboco
---------------------------------------------- testes
Versao
Teste
0.1
01. ( OK )
identificacao de programa
*/
