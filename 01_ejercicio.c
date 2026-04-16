#include <stdio.h>

int main(int argc, char const *argv[])
{
    int edad;
    int anios;
    printf("hola\n");
    printf("edad: ");
    scanf("%d", &edad);
     if (edad >= 18)
     {
        printf("pase\n");
     } else {
        anios= 18 - edad;
        printf("NO PASA, volve en %d anios\n", anios);
        //Cuantos años le faltan?
     }
     printf ("chau\n");
     
    return 0;
}