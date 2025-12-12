#include <stdio.h>

int main(){
    //Output:
    printf("\nDimensiune char : %d\n", sizeof(char));
    printf("\nDimensiune unsigned char : %d\n", sizeof( unsigned char));
    printf("\nDimensiune int : %d\n", sizeof(int));
    printf("\nDimensiune unsigned int : %d\n", sizeof(unsigned int));
    printf("\nDimensiune long int : %d\n", sizeof(long int));
    printf("\nDimensiune unsigned long int : %d\n", sizeof(unsigned long int));
    printf("\nDimensiune float : %d\n", sizeof(float));
    printf("\nDimensiune double : %d\n", sizeof(double));
    printf("\nDimensiune long double : %d\n", sizeof(long double));
    return 0;
}