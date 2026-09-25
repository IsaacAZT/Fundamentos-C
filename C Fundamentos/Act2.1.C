#include <stdio.h>

int main() {
    int a, b, c, d;
    
    printf("Programa que invierte 4 numeros enteros\n");
    printf("Dame 4 numeros enteros:\n");
    
    // Leer los 4 números
    scanf("%d %d %d %d", &a, &b, &c, &d);
    
    // Imprimirlos en orden inverso (d, c, b, a)
    printf("Los numeros en orden inverso son: %d, %d, %d, %d\n", d, c, b, a);
    
    return 0;
}