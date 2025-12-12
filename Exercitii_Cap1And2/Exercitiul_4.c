#include <stdio.h>

int main(){
    //Declaration
    int iRevenue, iPrice, iQuantity;
    iRevenue = 0;
    iPrice = 0;
    iQuantity = 0;

    //Input
    printf("Tastati pretul: ");
    scanf("%d", &iPrice);
    printf("Tastati cantitatea: ");
    scanf("%d", &iQuantity);

    //Output
    iRevenue = iPrice * iQuantity;
    printf("Rezultatul este %d", iRevenue);
    return 0; 
}