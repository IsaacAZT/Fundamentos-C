#include <stdio.h>
int main ()
{
 int x, tabla [100];
 for(x=0;x<100;x++)
 {
    tabla[x]=x+1;
 }
 for (x=0;x<100;x++)
 {
    printf("Elemento%d: %d\n", x, tabla[x]);

 }
 return 0; 
} 