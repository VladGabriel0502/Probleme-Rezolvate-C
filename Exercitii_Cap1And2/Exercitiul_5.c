#include <stdio.h>

int main()
{
    //Declaration
    int iCommisiom, iRate, iSalesPrice, iCost;
    iCommisiom = 0;
    iRate = 0;
    iSalesPrice = 0;
    iCost = 0;

    //Input
    printf("Enter the Rate: ");
    scanf("%d", &iRate);

    printf("Enter the Sales Price: ");
    scanf("%d", &iSalesPrice);

    printf("Enter the Cost: ");
    scanf("%d", &iCost);

    //Output
    iCommisiom = iRate * ( iSalesPrice - iCost );
    printf("The comission is %d.", iCommisiom);
    return 0;

}