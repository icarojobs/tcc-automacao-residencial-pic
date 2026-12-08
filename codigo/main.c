// Transcrição da Figura 16 do TCC — Código Fonte do microcontrolador PIC 16F628A
// Compilado no PIC C Compiler (CCS) e gravado com o PICkit 2.
#include <main.h>

//Inicia o programa sem retorno na função (void main())
void main()
{
   int x; //declara x como inteiro (caractere  que receberá o comando da WEB)

   while(TRUE)
   {
      if(kbhit())  //verifica se algo foi digitado na serial pela interface WEB
      {
         x = getc(); //recebe o que foi digitado da interface WEB

        //Se foi digitado o caractere "a" [97 da tabela ASCII] acende a LÂMPADA
         if(x == 97) output_high(pin_a0);

         //se foi digitado o caractere "b" [98 da tabela ASCII] apaga a LÂMPADA
         if(x == 98) output_low(pin_a0);
      }
   }
}
