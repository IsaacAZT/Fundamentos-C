#include <stdio.h>
#include <math.h>
int main (){
float a,b,c,x1,x2,raiz;
printf("Resolucion de ecuaciones cuaraticas \n");
printf("Dame los valores de a,b y c \n");
scanf("%f %f %f", &a, &b, &c);
raiz = sqrt(b*b-4*a*c);
x1 = (-b + raiz)/(2*a);
x2 = (-b - raiz)/(2*a);
printf("Las raices son: x1 = %f, x2 = %f\n", x1, x2);
return 0;
}