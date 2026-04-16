#include <stdio.h>

int main(int argc, char const *argv[])
{
    int edad;
    char genero;

    printf("ingrese la edad (1 - 120): ");
    scanf("%d", &edad);

    fflush(stdin); //LIMPIAR BUFFER/ENTER 

    printf("ingrese su genero (F - M): ");
    scanf("%c", &genero);

    if ((genero == 'M' && edad >= 65 || genero == 'F' && edad >= 60))

    {
        printf("estas en edad de jubilarte");
    }
    else
    {
        printf("no estas en edad de jubilarte");
    }
    return 0;
}
