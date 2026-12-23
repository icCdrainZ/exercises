#include <stdio.h>

int main() {

    int idade;
    printf("Whats your age ? ");
    scanf("%d", &idade);

    if (idade >= 18) {
        printf("You are %d years old and you are an adult.\n", idade);
    } else {
        printf("You are %d years old and you are not an adult.\n", idade);
    }
    
}
