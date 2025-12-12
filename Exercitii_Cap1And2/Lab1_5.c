#include <stdio.h>

int main(){
    //Declaration:
    int ia, ib, ic;

    //Input:
    printf("\nTastati primul numar: ");
    scanf("%d", &ia);

    printf("Tastati al doilea numar: ");
    scanf("%d", &ib);

    printf("Tastati al treilea numar: ");
    scanf("%d", &ic);

    //Output:
    printf("Prima suma este : %d\n", ia + ib );
    printf("A doua suma este : %d\n", ia + ic);
    printf("A treia suma este : %d\n", ib + ic);
    return 0;
}