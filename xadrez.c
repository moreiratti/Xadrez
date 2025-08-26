#include <stdio.h>

// ========================== TORRE ==============================

void moverTorreCima(int casas) {
    if (casas <= 0) return;
    printf("Cima\n");
    moverTorreCima(casas - 1);
}

void moverTorreBaixo(int casas) {
    if (casas <= 0) return;
    printf("Baixo\n");
    moverTorreBaixo(casas - 1);
}

void moverTorreEsquerda(int casas) {
    if (casas <= 0) return;
    printf("Esquerda\n");
    moverTorreEsquerda(casas - 1);
}

void moverTorreDireita(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverTorreDireita(casas - 1);
}

// ========================== BISPO ==============================

void moverBispoDiagonalRecursivo(int casas, int direcaoVertical, int direcaoHorizontal) {
    if (casas <= 0) return;

    if (direcaoVertical == 0 && direcaoHorizontal == 0)
        printf("Cima-Direita\n");
    else if (direcaoVertical == 0 && direcaoHorizontal == 1)
        printf("Cima-Esquerda\n");
    else if (direcaoVertical == 1 && direcaoHorizontal == 0)
        printf("Baixo-Direita\n");
    else if (direcaoVertical == 1 && direcaoHorizontal == 1)
        printf("Baixo-Esquerda\n");

    moverBispoDiagonalRecursivo(casas - 1, direcaoVertical, direcaoHorizontal);
}

void moverBispoComLoops(int casas) {
    int i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            if (i == 0 && j == 0)
                printf("\nBispo movendo na diagonal Cima-Direita:\n");
            else if (i == 0 && j == 1)
                printf("\nBispo movendo na diagonal Cima-Esquerda:\n");
            else if (i == 1 && j == 0)
                printf("\nBispo movendo na diagonal Baixo-Direita:\n");
            else if (i == 1 && j == 1)
                printf("\nBispo movendo na diagonal Baixo-Esquerda:\n");

            moverBispoDiagonalRecursivo(casas, i, j);
        }
    }
}

// ========================== RAINHA ==============================

void moverRainha(int casas) {
    printf("Movimento da Rainha - Direções da Torre:\n");
    moverTorreCima(casas);
    moverTorreBaixo(casas);
    moverTorreEsquerda(casas);
    moverTorreDireita(casas);

    printf("\nMovimento da Rainha - Direções do Bispo:\n");
    moverBispoComLoops(casas);
}

// ========================== CAVALO ==============================

void moverCavalo() {
    printf("\nMovimento do Cavalo:\n");

    int linhas = 8;
    int colunas = 8;
    int i, j;
    int feito = 0;

    for (i = 0; i < linhas && !feito; i++) {
        for (j = 0; j < colunas && !feito; j++) {
            if ((i - 2) >= 0 && (j + 1) < colunas) {
                printf("Cima\n");
                printf("Cima\n");
                printf("Direita\n");
                feito = 1;
            }
        }
    }
}

// ========================== MAIN ==============================

int main() {
    int casasTorre = 0;
    int casasBispo = 0;
    int casasRainha = 0;

    printf("Quantas casas a Torre deve se mover? ");
    scanf("%d", &casasTorre);

    printf("Quantas casas o Bispo deve se mover? ");
    scanf("%d", &casasBispo);

    printf("Quantas casas a Rainha deve se mover? ");
    scanf("%d", &casasRainha);

    printf("\n=== Movimento da Torre ===\n");
    moverTorreCima(casasTorre);
    moverTorreBaixo(casasTorre);
    moverTorreEsquerda(casasTorre);
    moverTorreDireita(casasTorre);

    printf("\n=== Movimento do Bispo ===\n");
    moverBispoComLoops(casasBispo);

    printf("\n=== Movimento da Rainha ===\n");
    moverRainha(casasRainha);

    printf("\n=== Movimento do Cavalo ===\n");
    moverCavalo();

    return 0;
}
