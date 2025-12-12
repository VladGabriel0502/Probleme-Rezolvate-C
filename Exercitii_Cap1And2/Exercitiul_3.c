#include <stdio.h>

int main(){
    //Decalration and initiation
    char n, p;
    n = '\0';
    p = '\0';
    //Input
    printf("Tastati initiala numelui: ");
    scanf("%c", &n);
    fflush(stdin);
    printf("Tastati initiala prenumelui: ");
    scanf("%c", &p);
    //Output
    printf("Hello, %c.%c", n, p);
    return 0;
}