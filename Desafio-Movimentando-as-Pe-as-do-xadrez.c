#include <stdio.h>

// ========================================
// Função recursiva para o movimento da TORRE
// ========================================
void moverTorre(int casasRestantes) {
    if (casasRestantes == 0) return; // Condição de parada da recursão

    printf("Direita\n"); // Movimento da Torre
    moverTorre(casasRestantes - 1); // Chamada recursiva para a próxima casa
}

// ========================================
// Função recursiva para o movimento da RAINHA
// ========================================
void moverRainha(int casasRestantes) {
    if (casasRestantes == 0) return; // Condição de parada

    printf("Esquerda\n"); // Movimento da Rainha
    moverRainha(casasRestantes - 1); // Chamada recursiva
}

// ========================================
// Função recursiva + loops aninhados para o BISPO
// ========================================
void moverBispo(int movimentosVerticais, int movimentosHorizontais) {
    if (movimentosVerticais == 0) return; // Condição de parada da recursão

    // Loop externo: movimento vertical (cima)
    for (int i = 0; i < movimentosVerticais; i++) {
        // Loop interno: movimento horizontal (direita)
        for (int j = 0; j < movimentosHorizontais; j++) {
            printf("Cima, Direita\n");
        }
    }

    // Chamada recursiva reduzindo um movimento
    moverBispo(movimentosVerticais - 1, movimentosHorizontais);
}

// ========================================
// Movimento do CAVALO (loops complexos)
// ========================================
// Movimento: duas casas para cima e uma para a direita
void moverCavalo() {
    printf("Movimento do CAVALO:\n");

    int movVertical = 2;  // casas para cima
    int movHorizontal = 1; // casa para a direita

    // Loop externo controla o movimento vertical
    for (int i = 1, j = 0; i <= movVertical && j <= movHorizontal; i++, j++) {
        
        // Movimento para cima
        printf("Cima\n");

        // Quando chegar na última casa para cima, ir para a direita
        if (i == movVertical) {
            int direita = 0;
            while (direita < movHorizontal) {
                printf("Direita\n");
                direita++;

                // Demonstração do uso de break e continue
                if (direita == 1) {
                    // Se já moveu 1 casa para a direita, interrompe o loop
                    break;
                } else {
                    continue; // (não será atingido neste caso, mas mostra o uso)
                }
            }
        }
    }
    printf("\n");
}

// ========================================
// Função principal
// ========================================
int main() {
    // ---------------------------
    // TORRE (recursiva)
    // ---------------------------
    int casasTorre = 5;
    printf("Movimento da TORRE:\n");
    moverTorre(casasTorre);
    printf("\n");

    // ---------------------------
    // BISPO (recursiva + loops aninhados)
    // ---------------------------
    int movVerticais = 3;
    int movHorizontais = 1;
    printf("Movimento do BISPO:\n");
    moverBispo(movVerticais, movHorizontais);
    printf("\n");

    // ---------------------------
    // RAINHA (recursiva)
    // ---------------------------
    int casasRainha = 8;
    printf("Movimento da RAINHA:\n");
    moverRainha(casasRainha);
    printf("\n");

    // ---------------------------
    // CAVALO (loops complexos)
    // ---------------------------
    moverCavalo();

    // ---------------------------
    // Fim da simulação
    // ---------------------------
    printf("Simulação concluída.\n");
    return 0;
}
