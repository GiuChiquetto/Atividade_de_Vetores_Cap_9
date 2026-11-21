
#include <stdio.h>

int main() {
    int quantidade, contador;
    int abaixo10 = 0, entre10e20 = 0, acima20 = 0;

    double somaCompra = 0.0, somaVenda = 0.0;

    printf("Serao digitados dados de quantos produtos? ");
    scanf("%d", &quantidade);

    char produtos[quantidade][50];
    double precoCompra[quantidade], precoVenda[quantidade];

    for (contador = 0; contador < quantidade; contador++) {
        printf("Produto %d:\n", contador + 1);

        printf("Nome: ");
        scanf("%49s", produtos[contador]);

        printf("Preco de compra: ");
        scanf("%lf", &precoCompra[contador]);

        printf("Preco de venda: ");
        scanf("%lf", &precoVenda[contador]);

        somaCompra += precoCompra[contador];
        somaVenda += precoVenda[contador];

        double lucro = precoVenda[contador] - precoCompra[contador];
        double percentual = (lucro / precoCompra[contador]) * 100.0;

        if (percentual < 10.0) {
            abaixo10++;
        } 
        else if (percentual <= 20.0) {
            entre10e20++;
        } 
        else {
            acima20++;
        }
    }

    printf("\nRELATORIO:\n");

    printf("Lucro abaixo de 10%%: %d\n", abaixo10);
    printf("Lucro entre 10%% e 20%%: %d\n", entre10e20);
    printf("Lucro acima de 20%%: %d\n", acima20);

    printf("Valor total de compra: %.2lf\n", somaCompra);
    printf("Valor total de venda: %.2lf\n", somaVenda);
    printf("Lucro total: %.2lf\n", somaVenda - somaCompra);

    return 0;
}
