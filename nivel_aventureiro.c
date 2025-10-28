#include <stdio.h>

#define TAM_TABULEIRO 10  // Tamanho fixo do tabuleiro 10x10
#define TAM_NAVIO 3       // Cada navio ocupa 3 posições
#define AGUA 0            // Representa água
#define NAVIO 3           // Representa uma parte do navio

int main() {
    int tabuleiro[TAM_TABULEIRO][TAM_TABULEIRO];
    int i, j;

    // ============================================================
    // 1. Inicializa o tabuleiro com água (0)
    // ============================================================
    for (i = 0; i < TAM_TABULEIRO; i++) {
        for (j = 0; j < TAM_TABULEIRO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }

    // ============================================================
    // 2. Definição das coordenadas iniciais dos 4 navios
    // ============================================================

    // Navio 1 - Horizontal
    int linha1 = 2, coluna1 = 4;

    // Navio 2 - Vertical
    int linha2 = 5, coluna2 = 7;

    // Navio 3 - Diagonal ↘ (linha e coluna aumentam)
    int linha3 = 0, coluna3 = 0;

    // Navio 4 - Diagonal ↗ (linha aumenta, coluna diminui)
    int linha4 = 6, coluna4 = 9;

    // ============================================================
    // Função auxiliar simples para checar se há sobreposição
    // ============================================================
    int sobreposicao = 0;
    int l, c;

    // ============================================================
    // 3. Função interna simulada: posicionar navio horizontal
    // ============================================================
    if (coluna1 + TAM_NAVIO <= TAM_TABULEIRO) {
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha1][coluna1 + i] == NAVIO)
                sobreposicao = 1;
        }
        if (!sobreposicao) {
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha1][coluna1 + i] = NAVIO;
            }
        } else {
            printf("Erro: sobreposição detectada no navio horizontal.\n");
            return 1;
        }
    } else {
        printf("Erro: navio horizontal fora dos limites.\n");
        return 1;
    }

    // ============================================================
    // 4. Posicionar navio vertical
    // ============================================================
    sobreposicao = 0;
    if (linha2 + TAM_NAVIO <= TAM_TABULEIRO) {
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha2 + i][coluna2] == NAVIO)
                sobreposicao = 1;
        }
        if (!sobreposicao) {
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha2 + i][coluna2] = NAVIO;
            }
        } else {
            printf("Erro: sobreposição detectada no navio vertical.\n");
            return 1;
        }
    } else {
        printf("Erro: navio vertical fora dos limites.\n");
        return 1;
    }

    // ============================================================
    // 5. Posicionar navio diagonal ↘
    // ============================================================
    sobreposicao = 0;
    if (linha3 + TAM_NAVIO <= TAM_TABULEIRO && coluna3 + TAM_NAVIO <= TAM_TABULEIRO) {
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha3 + i][coluna3 + i] == NAVIO)
                sobreposicao = 1;
        }
        if (!sobreposicao) {
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha3 + i][coluna3 + i] = NAVIO;
            }
        } else {
            printf("Erro: sobreposição detectada no navio diagonal ↘.\n");
            return 1;
        }
    } else {
        printf("Erro: navio diagonal ↘ fora dos limites.\n");
        return 1;
    }

    // ============================================================
    // 6. Posicionar navio diagonal ↗
    // ============================================================
    sobreposicao = 0;
    if (linha4 + TAM_NAVIO <= TAM_TABULEIRO && coluna4 - TAM_NAVIO + 1 >= 0) {
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha4 + i][coluna4 - i] == NAVIO)
                sobreposicao = 1;
        }
        if (!sobreposicao) {
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha4 + i][coluna4 - i] = NAVIO;
            }
        } else {
            printf("Erro: sobreposição detectada no navio diagonal ↗.\n");
            return 1;
        }
    } else {
        printf("Erro: navio diagonal ↗ fora dos limites.\n");
        return 1;
    }

    // ============================================================
    // 7. Exibir o tabuleiro formatado
    // ============================================================
    printf("\n=== TABULEIRO DE BATALHA NAVAL (4 NAVIOS) ===\n\n");

    // Cabeçalho de colunas
    printf("   ");
    for (j = 0; j < TAM_TABULEIRO; j++) {
        printf("%2d ", j);
    }
    printf("\n");

    // Corpo do tabuleiro
    for (i = 0; i < TAM_TABULEIRO; i++) {
        printf("%2d ", i);
        for (j = 0; j < TAM_TABULEIRO; j++) {
            printf("%2d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    printf("\nLegenda: 0 = Água | 3 = Navio\n");

    return 0;
}
