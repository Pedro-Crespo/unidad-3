#include <stdio.h>

int main(int argc, char const *argv[])
{
    int inscriptos;
    int asientosDisp;
    int faltantes;
    printf("cual es la cantidad de inscriptos?: ");
    scanf("%d", &inscriptos);
    printf("cual es la cantidad de asientos disponibles?: ");
    scanf("%d", &asientosDisp);

    faltantes = (inscriptos - asientosDisp);

    if (asientosDisp >= inscriptos)
    {
        printf("Los asientos alcanzan");
    } else {
        printf("faltan %d\n asientos", faltantes);
    }
    
    return 0;
}
