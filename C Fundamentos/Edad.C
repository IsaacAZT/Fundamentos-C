//programa para saber si una persona es mayor de edad o no 
#include <stdio.h>
int main() {
    int edad;
    printf("Ingrese su edad: ");
    scanf("%d", &edad);
    if (edad <0)
    {
        printf("No existe\n");
    }
    else if (edad >17)
    {
        printf("eres mayor de edad\n");
    }
    else
    {
        printf("Usted es menor de edad\n");
    }
    return 0;

}