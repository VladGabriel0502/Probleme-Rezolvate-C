#include <stdio.h>

int main(){
    //Declaration:
    int nr;
    
    //Input:
    printf("Tastati un numar: ");
    scanf("%d", &nr);
    
    //Prelucrare:
    nr = nr * 2;

    //Output:
    printf("\nnr10 = %d, nr8 = %o, nr16 = %x ", nr, nr, nr );
    return 0;
}