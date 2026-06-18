#include <stdio.h>
#include <stdlib.h>

int main() {
    int matriz[4][4];
    int linha, coluna;
    int maiorValor;
    int linhaMaior;
    int colunaMaior;

    printf("Digite os elementos da matriz 4x4:\n");

    for (linha = 0; linha < 4; linha++) {
        for (coluna = 0; coluna < 4; coluna++) {
            printf("M[%d][%d]: ", linha, coluna);
            scanf("%d", &matriz[linha][coluna]);
        }
    }

    maiorValor = matriz[0][0];
    linhaMaior = 0;
    colunaMaior = 0;

    for (linha = 0; linha < 4; linha++) {
        for (coluna = 0; coluna < 4; coluna++) {
            if (matriz[linha][coluna] > maiorValor) {
                maiorValor = matriz[linha][coluna];
                linhaMaior = linha;
                colunaMaior = coluna;
            }
        }
    }

    printf("\nMatriz informada:\n");

    for (linha = 0; linha < 4; linha++) {
        for (coluna = 0; coluna < 4; coluna++) {
            printf("%4d", matriz[linha][coluna]);
        }
        printf("\n");
    }

    printf("\nMaior valor encontrado: %d\n", maiorValor);
    printf("Linha: %d\n", linhaMaior);
    printf("Coluna: %d\n", colunaMaior);

    system("pause");
    return 0;
}
