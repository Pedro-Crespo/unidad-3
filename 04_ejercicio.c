#include <stdio.h> 

int main(int argc, char const *argv[])
{
    int a;
    int b;
    int c;

    printf("ingrese el primer numero: ");
    scanf("%d", &a);
    printf("ingrese el segundo numero: ");
    scanf("%d", &b);
    printf("ingrese el tercer numero: ");
    scanf("%d", &c);

    if (a >= b && a >= c)
    {
        printf("el mayor es %d", a);
    } else {
        if (b >= c)
        {
            printf("el mayor es %d", b);
        } else {
            printf("el mayor es %d", c);
        }
        
    }
    
    return 0;
}
