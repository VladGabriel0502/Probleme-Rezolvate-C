#include <stdio.h>

int main(){
    //Declaration:
    int a, b, aux;
    float medie = 0.0;
    a = 0;
    b = 0;
    aux = 0;

    //Input:
    printf("\na = ");
    scanf("%d", &a);

    printf("b = ");
    scanf("%d", &b);

    //Output:
    aux = a;
    a = b;
    b = aux;
    medie = ( a + b )/2.0;

    printf("a = %d, b = %d, medie = %.2f\n", a, b, medie );
    return 0;

}