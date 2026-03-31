#include <stdio.h>
        float peso, altura, imc;
    int main(){

        printf("Digite seu peso: (ex.: 59.5) ");
        scanf("%f", &peso);
        printf("Digite sua altura; (ex.: 1.70) ");
        scanf("%f", &altura);

        imc = peso/(altura*altura);

        if(imc <= 18.5){
            printf("Abaixo do peso. ");
        }if((imc >= 18.5) & (imc <= 24.9)){
            printf("Peso ideal (eutrofia) ");
        }if((imc >= 25.0) & (imc <= 29.9)){
            printf("Sobre peso");
        }if((imc >= 30) & (imc <= 34.9)){
            printf("obesidade grau I ");
        }if((imc >= 35) & (imc <= 39.9)){
            printf("Obesidade grau II ");
        }if(imc >= 40){
            printf("Obesidade grau III (Móbida) ");
        }




        printf("\n Seu imc: %.2f", imc );

    }