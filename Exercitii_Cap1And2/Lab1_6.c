#include <stdio.h>

int main(){
    //Declaration:
    int iLungime, iLatime, iPerimetru;
    iLungime = 0;
    iLatime = 0;

    //Input:
    printf("\nTastati lungimea dreptunghiului: ");
    scanf("%d", &iLungime);

    printf("Tastatti latimea dreptunghiului: ");
    scanf("%d", &iLatime);

    //Output:
    iPerimetru = 2 * ( iLatime + iLungime );
    printf("\nPerimetrul dreptunghiului este %d\n", iPerimetru);

    return 0;
}