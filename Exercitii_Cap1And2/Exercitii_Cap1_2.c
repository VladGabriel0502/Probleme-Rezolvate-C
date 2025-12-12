#include <stdio.h>

int main()
{
    //Declaration
    int a, b, x, y, iResult;
    a = 0;
    b = 0;
    x= 0;
    y = 0;
    iResult = 0;

    //Initialization
    printf("Tastati valoarea lui a:");
    scanf("%d", &a);

    printf("Tastati valoarea lui b:");
    scanf("%d", &b);

    printf("Tastati valoarea lui x:");
    scanf("%d", &x);

    printf("Tastati valoarea lui y:");
    scanf("%d", &y);
    
    //Output
    iResult = ( a - b ) * ( x - y );
    printf("\nThe result is %d.", iResult);
    return 0;
    
}