#include<stdio.h>
#include<string.h>
int main (){
    
    char nom[30], gen[20];
    int edad;

    printf("Digite su nombre: ");
    gets(nom);
    printf("Digite su sexo[Femenino/Masculino]: ");
    gets(gen);
    printf("Ingrese su edad: ");
    scanf("%i",&edad);

    if (strcmp(gen, "masculino") == 0 && edad >= 18)
    {
        printf("Su nombre es: %s", nom);
    } 
    else {
        printf("No cumple con los criterios necesarios");
    }

    return 0;
}