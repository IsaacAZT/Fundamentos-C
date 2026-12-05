#include <stdio.h>
//Complementar el prigrama para que las calificaciones se guarden en un arreglo 
int main()
{
    int Calx, i;
    float calificaciones[100], suma, promedio, op;

    do {
        suma = 0;  // se reinicia en cada repetición*633

        printf("Ingrese el numero de calificaciones: ");
        scanf("%d", &Calx);

        if (Calx <= 0) {
            printf("Error: Debe ingresar al menos una calificacion.\n");
            return 1;
        }

        for (i = 1; i <= Calx; i++)
        {
            printf("Ingrese la calificacion %d: ", i);
            scanf("%f", &calificaciones[i - 1]);

            while (calificaciones[i - 1] < 0 || calificaciones[i - 1] > 10) {
                printf("Error: La calificacion debe estar entre 0 y 10. Ingrese nuevamente la calificacion %d: ", i);
                scanf("%f", &calificaciones[i - 1]);
            }
            suma += calificaciones[i - 1];
        }

        promedio = suma / Calx;

        printf("El promedio es: %.2f\n", promedio);
        if (promedio >= 7) {
            printf("El estudiante esta aprobado.\n");
        } else {
            printf("El estudiante esta reprobado.\n");
        }

        printf("Para repetir ingresa 0: ");
        scanf("%f", &op);
        

        
    } while (op == 0);

    return 0;
}
