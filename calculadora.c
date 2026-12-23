#include <stdio.h>

int main() {

    int operador, num1, num2;

    printf("que operador gostaria de usar?\n");
    scanf("%d", &operador);

    printf("Me de o seu primeiro numero : \n");
    scanf("%d", &num1);
    printf("Me de o seu segundo numero : \n");
    scanf("%d", &num2);

    if(operador == 1){
        printf("O resultado da soma é : %d\n", num1 + num2);
    } else if(operador == 2){
        printf("O resultado da subtração é : %d\n", num1 - num2);
    } else if(operador == 3){
        printf("O resultado da multiplicação é : %d\n", num1 * num2);
    } else if(operador == 4){
        printf("O resultado da divisão é : %d\n", num1 / num2);
    } else {
        printf("Operador inválido!\n");
    }

    return 0;
}