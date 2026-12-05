//Diseña un programa que  calcule el promdedio de x calificaciones (for) , solo adimta calificaciones entre 0 y 10 (while),Diga si el promedio es aprobado o reprobado 
#include <stdio.h>

int main()
{
    int Calx, i;
    float cal, suma = 0, promedio;

    printf("Ingrese el numero de calificaciones: ");
    scanf("%d", &Calx);

    if (Calx <= 0) {
        printf("Error: Debe ingresar al menos una calificacion.\n");
        return 1;
    }

    for (i = 1; i <= Calx; i++)
    {
        printf("Ingrese la calificacion %d: ", i);
        scanf("%f", &cal);
        //se agrega un while para validar que la calificacion este entre 0 y 10 
       while (cal < 0 || cal > 10) {
            printf("Error: La calificacion debe estar entre 0 y 10. Ingrese nuevamente la calificacion %d: ", i);
            scanf("%f", &cal);
        }
        suma += cal;
    }

    promedio = suma / Calx;

    printf("El promedio es: %.2f\n", promedio);
    if (promedio >= 7) {
        printf("El estudiante esta aprobado.\n");
    } else {
        printf("El estudiante esta reprobado.\n");
    }

    return 0;
}
