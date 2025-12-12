#include <stdio.h>

int main(){
    //Declaration:
    char c = '\0';

    //Input:
    printf("\nTastati un caracter: ");
    scanf("%c", &c);

    //Output:
    printf("%c\n%c %c\n%c %c %c\n", c, c, c, c, c, c );

    return 0;
}