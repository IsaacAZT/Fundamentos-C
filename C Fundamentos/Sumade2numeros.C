#include <stdio.h>
int main(){
float a=0,b=0,c=0;
printf("programa que sume 2 numeros\n");
printf("\nDame 2 numeros:");
scanf("%f %f", &a, &b);
c=a+b;
printf("La suma es: %4.2f + %4.2f = %4.2f", a, b, c);
return 0;
}