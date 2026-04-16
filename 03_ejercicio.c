#include <stdio.h>

int main(int argc, char const *argv[])
{
    //variables
    int a;
    int b;

    printf("ingrese el primer numero: ");
    scanf("%d", &a);
    printf("ingrese el segundo numero:");
    scanf("%d", &b);

    if (a >= b)
    {
        printf("el mayor es: %d", a);
    } else {
        printf("el mayor es: %d", b);
    }
    

    return 0;
}
