#include<stdio.h>
#include<math.h>

int main (){
    
    int par1, par2, par3, parP, exF, traF, porP, porE, porT, cal;

    printf("Ingresa las calificaciones de rus parciales: ");
    scanf("%i %i %i",&par1,&par2,&par3);
    printf("Ingresa tu calificacion de tu examen final y luego de tu trabajo final: ");
    scanf("%i %i",&exF,&traF);

    parP = (par1+par2+par3) / 3;

    porP = parP * 0.55;
    porE = exF * 0.30;
    porT = traF * 0.15;

    cal = porP+porE+porT;

    printf("Su calificacion final es: %i", cal);




    


    return 0;
}