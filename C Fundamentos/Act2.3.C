//Elabora un programa que calcule el promedio de 3 calificaciones , la muestre y ademas si la calificacion es mayor o igual a 7, diaga que esta aprobado, sie es menor de 7 , diga que esta reprobado 
//Que no acepte Calificaciones de menos de 0 o demas de 10 
#include <stdio.h>

int main() {
    float cal1, cal2, cal3, promedio;
    printf("Ingrese la primera calificacion: ");
    scanf("%f", &cal1);
    printf("Ingrese la segunda calificacion: ");
    scanf("%f", &cal2);
    printf("Ingrese la tercera calificacion: ");
    scanf("%f", &cal3);
    if (cal1 < 0 || cal1 > 10 || cal2 < 0 || cal2 > 10 || cal3 < 0 || cal3 > 10) {
        printf("Error: Las calificaciones deben estar entre 0 y 10.\n");
        return 1;
    }
    promedio = (cal1 + cal2 + cal3) / 3;
    printf("El promedio es: %.2f\n", promedio);
    if (promedio >= 7) {
        printf("El estudiante esta aprobado.\n");
    } else { 
        printf("El estudiante esta reprobado.\n");
    }
    return 0;
}
