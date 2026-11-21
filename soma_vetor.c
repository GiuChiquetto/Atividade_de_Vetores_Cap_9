
#include <stdio.h>

int main() {
    int quantidade, contador;
    double soma = 0;

    printf("Informe a quantidade de numeros: ");
    scanf("%d", &quantidade);

    double numeros[quantidade];

    for (contador = 0; contador < quantidade; contador++) {
        printf("Informe o %d numero: ", contador + 1);
        scanf("%lf", &numeros[contador]);

        soma = soma + numeros[contador];
    }

    printf("\nNumeros digitados: ");

    for (contador = 0; contador < quantidade; contador++) {
        printf("%.2lf ", numeros[contador]);
    }

    printf("\nTotal da soma: %.2lf", soma);
    printf("\nMedia dos valores: %.2lf\n", soma / quantidade);

    return 0;
}
