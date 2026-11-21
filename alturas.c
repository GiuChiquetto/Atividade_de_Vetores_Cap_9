
#include <stdio.h>

int main() {
    int quantidade, contador, menores = 0;
    double totalAlturas = 0.0;

    printf("Digite o numero de pessoas: ");
    scanf("%d", &quantidade);

    char pessoas[quantidade][50];
    int idade[quantidade];
    double altura[quantidade];

    for (contador = 0; contador < quantidade; contador++) {
        printf("\nPessoa %d:\n", contador + 1);

        printf("Digite o nome: ");
        scanf("%49s", pessoas[contador]);

        printf("Digite a idade: ");
        scanf("%d", &idade[contador]);

        printf("Digite a altura: ");
        scanf("%lf", &altura[contador]);

        totalAlturas = totalAlturas + altura[contador];

        if (idade[contador] < 16) {
            menores++;
        }
    }

    double media = totalAlturas / quantidade;
    double porcentagem = (menores * 100.0) / quantidade;

    printf("\nMedia das alturas: %.2lf\n", media);
    printf("Porcentagem de menores de 16 anos: %.1lf%%\n", porcentagem);

    printf("\nPessoas com menos de 16 anos:\n");

    for (contador = 0; contador < quantidade; contador++) {
        if (idade[contador] < 16) {
            printf("%s\n", pessoas[contador]);
        }
    }

    return 0;
}
