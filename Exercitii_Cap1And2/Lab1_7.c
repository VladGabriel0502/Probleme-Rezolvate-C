#include <stdio.h>

int main(){
    //Declaration:
    int iNr1, iNr2, iNr3;
    iNr1 = 0;
    iNr2 = 0;
    iNr3 = 0;

    //Input:
    printf("\nTastati primul numar: ");
    scanf("%d", &iNr1);

    printf("Tastati al doilea numar: ");
    scanf("%d", &iNr2);

    printf("Tastati al treilea numar: ");
    scanf("%d", &iNr3);

    //Output:
    printf("%d %d %d \n%d\n%d\n%d", iNr1, iNr2, iNr3, iNr1, iNr2, iNr3 );
    return 0;
}