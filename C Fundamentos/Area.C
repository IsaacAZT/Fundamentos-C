#include <stdio.h>
int main(){
float a,b,c;
printf("programa que calcule un area \n");
printf("Dime la base:\n");
scanf("%f",&a);
printf("Dime la altura:\n");
scanf("%f",&b);
c=a*b;
printf("El area es: %4.2f * %4.2f = %4.2f", a, b, c);
return 0;
}