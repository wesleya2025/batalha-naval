#include <stdio.h>

#define TAM_TABULEIRO 10   // Tamanho fixo do tabuleiro (10x10)
#define TAM_NAVIO 3        // Tamanho fixo de cada navio
#define AGUA 0             // Representa água no tabuleiro
#define NAVIO 3            // Representa uma parte do navio

int main() {
    int tabuleiro[TAM_TABULEIRO][TAM_TABULEIRO];  // Matriz que representa o tabuleiro
    int i, j;

    // ===============================
    // 1. Inicializa o tabuleiro com água (0)
    // ===============================
    for (i = 0; i < TAM_TABULEIRO; i++) {
        for (j = 0; j < TAM_TABULEIRO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }

    // ===============================
    // 2. Definir coordenadas iniciais dos navios
    // ===============================
    // Navio 1 (horizontal)
    int linha1 = 2;  // linha inicial
    int coluna1 = 4; // coluna inicial

    // Navio 2 (vertical)
    int linha2 = 5;  // linha inicial
    int coluna2 = 7; // coluna inicial

    // ===============================
    // 3. Validação básica das posições
    // ===============================
    // Garante que o navio horizontal cabe no tabuleiro
    if (coluna1 + TAM_NAVIO > TAM_TABULEIRO) {
        printf("Erro: o navio horizontal não cabe no tabuleiro.\n");
        return 1;
    }

    // Garante que o navio vertical cabe no tabuleiro
    if (linha2 + TAM_NAVIO > TAM_TABULEIRO) {
        printf("Erro: o navio vertical não cabe no tabuleiro.\n");
        return 1;
    }

    // ===============================
    // 4. Posiciona o primeiro navio (horizontal)
    // ===============================
    for (i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linha1][coluna1 + i] = NAVIO;
    }

    // ===============================
    // 5. Verifica sobreposição antes de posicionar o segundo navio
    // ===============================
    int sobreposicao = 0;
    for (i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linha2 + i][coluna2] == NAVIO) {
            sobreposicao = 1;
            break;
        }
    }

    if (sobreposicao) {
        printf("Erro: os navios se sobrepõem.\n");
        return 1;
    }

    // ===============================
    // 6. Posiciona o segundo navio (vertical)
    // ===============================
    for (i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linha2 + i][coluna2] = NAVIO;
    }

    // ===============================
    // 7. Exibe o tabuleiro formatado
    // ===============================
    printf("\n=== TABULEIRO DE BATALHA NAVAL ===\n\n");
    printf("   ");
    for (j = 0; j < TAM_TABULEIRO; j++) {
        printf("%2d ", j);  // cabeçalho das colunas
    }
    printf("\n");

    for (i = 0; i < TAM_TABULEIRO; i++) {
        printf("%2d ", i); // número da linha
        for (j = 0; j < TAM_TABULEIRO; j++) {
            printf("%2d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    printf("\n0 = Água | 3 = Navio\n");

    return 0;
}
