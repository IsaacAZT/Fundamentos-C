//Crea un programa que imprima una tabla de multiplicar del 1 al 12, el numero debera ser indicado por el usuario.
#include <stdio.h>

int main() {
    int numero, continuar;

    do {
        // Optional: Ensure the number is between 1 and 12
        do {
            printf("Ingrese un numero del 1 al 12 para mostrar su tabla de multiplicar: ");
            scanf("%d", &numero);
            if (numero < 1 || numero > 12) {
                printf("Por favor, ingrese un numero valido entre 1 y 12.\n");
            }
        } while (numero < 1 || numero > 12);

        // Print the multiplication table
        for (int x = 1; x <= 12; x++) {
            printf("%d x %d = %d\n", numero, x, numero * x);
        }

        // Ask if the user wants another table
        printf("Desea agregar otra tabla de multiplicar? (1=si, 0=no): ");
        scanf("%d", &continuar);

    } while (continuar == 1);

    return 0;
}