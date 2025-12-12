#include <stdio.h>

int main(){
    //Declaration:
    float n1, n2, n3;
    n1 = -23.462;
    n2 = 2.315;

    //a)
    printf("\nn1 = %.3f   n2 = %.3f", n1, n2 );
    printf("\nn1 = %.5f   n2 = %.5f", n1, n2 );
    printf("\nn1 = %.2f   n2 = %.2f\n", n1, n2 );
    

    //b)
    printf("n1 = %e  n2 = %e \n", n1, n2);

    //c)
    printf("n1 + n2 de int = %d\n", n1 + n2 );

    //d)
    printf("Tastati valorea : ");
    scanf("%d", &n3);
    printf("Valoarea este %.2f \n", n3);

    //e)
    printf("%.3f\n", 5.0);
    return 0;
}