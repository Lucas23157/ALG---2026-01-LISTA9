#include <stdio.h>
#include <stdlib.h>

int main() {
    int matrizA[3][3];
    int matrizB[3][3];
    int matrizC[3][3];

    int linha, coluna;

    printf("Digite os elementos da matriz A:\n");
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            printf("A[%d][%d]: ", linha, coluna);
            scanf("%d", &matrizA[linha][coluna]);
        }
    }

    printf("\nDigite os elementos da matriz B:\n");
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            printf("B[%d][%d]: ", linha, coluna);
            scanf("%d", &matrizB[linha][coluna]);
        }
    }

    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            matrizC[linha][coluna] = matrizA[linha][coluna] + matrizB[linha][coluna];
        }
    }

    printf("\nMatriz A:\n");
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            printf("%4d", matrizA[linha][coluna]);
        }
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            printf("%4d", matrizB[linha][coluna]);
        }
        printf("\n");
    }

    printf("\nMatriz Resultante C:\n");
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 3; coluna++) {
            printf("%4d", matrizC[linha][coluna]);
        }
        printf("\n");
    }

    system("pause");
    return 0;
}
