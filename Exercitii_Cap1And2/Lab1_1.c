#include <stdio.h>

int main(){
   //Declaration
   char c = 'a';

   //a)
   printf("\nCodul ASCII al caracterului %c = %d \n", 'a', 'a');
   
   //b)
   printf("Urmatorul caracter in ordine lexico-grafica e %c \n", 'a' + 1);
   
   //c)
   printf("%c%c%c%c%c \n", c, c + 1, c + 2, c + 3, c + 4 );

   //d)
   printf("A saispea litera e : %c\n", 'A' + 15 );
   return 0; 
}