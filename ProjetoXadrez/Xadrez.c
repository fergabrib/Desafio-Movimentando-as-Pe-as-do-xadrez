#include <stdio.h>

// ===================== TORRE =====================
// Movimento recursivo em linha reta (para cima)
void moverTorre(int casas) {
    if (casas == 0) return; // Condição de parada
    printf("Torre: andou 1 casa para Cima\n");
    moverTorre(casas - 1); // Chamada recursiva
}

// ===================== BISPO =====================
// Movimento recursivo + loops aninhados
void moverBispo(int casas) {
    if (casas == 0) return; // Condição de parada

    // Loop externo = movimento vertical
    for (int i = 0; i < 1; i++) {
        // Loop interno = movimento horizontal
        for (int j = 0; j < 1; j++) {
            printf("Bispo: andou 1 casa para Cima e 1 casa para a Direita\n");
        }
    }
    moverBispo(casas - 1); // Chamada recursiva
}

// ===================== RAINHA =====================
// Movimento recursivo em linha reta
void moverRainha(int casas) {
    if (casas == 0) return; // Condição de parada
    printf("Rainha: andou 1 casa para a Esquerda\n");
    moverRainha(casas - 1); // Chamada recursiva
}

// ===================== CAVALO =====================
// Movimento em "L" (2 para cima, 1 para direita)
// Usando loops aninhados + break/continue
void moverCavalo(int movimentos) {
    int contador = 0;

    for (int i = 0; i < movimentos; i++) { // controla quantos "L" serão feitos
        for (int j = 0; j < 3; j++) {      // simula cada passo do "L"
            if (j < 2) {
                printf("Cavalo: andou 1 casa para Cima\n");
                continue;
            }
            if (j == 2) {
                printf("Cavalo: andou 1 casa para a Direita\n");
                break; // fecha o movimento em "L"
            }
        }
        contador++;
        if (contador >= movimentos) break; // limite de movimentos
    }
}

// ===================== MAIN =====================
int main() {
    int casasBispo = 5;
    int casasTorre = 5;
    int casasRainha = 8;
    int movimentosCavalo = 3;

    printf("\n============== Bispo ==============\n");
    moverBispo(casasBispo);

    printf("\n============== Torre ==============\n");
    moverTorre(casasTorre);

    printf("\n============== Rainha ==============\n");
    moverRainha(casasRainha);

    printf("\n============== Cavalo ==============\n");
    moverCavalo(movimentosCavalo);

    return 0;
}