#include <stdio.h>
        float peso, altura, imc;
    int main(){

        printf("Digite seu peso: (ex.: 59.5) ");
        scanf(" %f", &peso);
        printf("Digite sua altura; (ex.: 1.70) ");
        scanf(" %f", &altura);

        imc = peso/(altura*altura);

        if(imc <= 18.5){
            printf("Seu IMC indica que voce esta abaixo do peso.");
        }if((imc >= 18.5) && (imc <= 24.9)){
            printf("Seu IMC esta dentro da faixa de peso saudavel.");
        }if((imc >= 25.0) && (imc <= 29.9)){
            printf("Seu IMC indica sobrepeso.");
        }if((imc >= 30) && (imc <= 34.9)){
            printf("Seu IMC indica obesidade grau I.");
        }if((imc >= 35) && (imc <= 39.9)){
            printf("Seu IMC indica obesidade grau II.");
        }if(imc >= 40){
            printf("Seu IMC indica obesidade grau III, tambem chamada de obesidade morbida.");
        }

        printf("\nSeu IMC é: %.2f", imc );

    }