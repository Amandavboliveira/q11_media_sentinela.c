#include <stdio.h>

int main(void) {
    float valor, soma_valores, media;
    int contador;

    contador = 0;
    soma_valores = 0;

    printf("Digite um valor (-1 encerra): ");
    scanf("%f", &valor);

    while (valor != -1) {
        contador = contador + 1;         
        soma_valores = soma_valores + valor;

        printf("Digite um valor (-1 encerra): ");
        scanf("%f", &valor);             
    }

    if (contador > 0) {
        media = soma_valores / contador;
        printf("Media = %.2f\n", media);
    } else {
        printf("\nNenhum numero valido foi digitado.\n");
    }

    return 0;
}
