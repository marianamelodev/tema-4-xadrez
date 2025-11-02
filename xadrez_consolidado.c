/*
 * Tema 4 — Movimentação de Peças de Xadrez (Consolidado)
 * Níveis: Novato, Aventureiro e Mestre
 *
 * Objetivo: disponibilizar em UM ÚNICO ARQUIVO C as entregas dos três níveis.
 * - Menu simples (stdin) para executar cada nível separadamente ou todos em sequência.
 *
 * ----------------------------------
 * NÍVEL NOVATO (loops básicos)
 * ----------------------------------
 * TORRE  : usar FOR — 5 casas "Direita"
 * BISPO  : usar DO-WHILE — 5 casas "Cima Direita"
 * RAINHA : usar WHILE — 8 casas "Esquerda"
 *
 * ----------------------------------
 * NÍVEL AVENTUREIRO (loops aninhados)
 * ----------------------------------
 * CAVALO: gerar os 8 movimentos em "L" a partir da origem (0,0).
 * Regra: dx^2 + dy^2 == 5, com dx != 0 e dy != 0 → combinações válidas.
 * Imprimir direção composta + (dx, dy).
 *
 * ----------------------------------
 * NÍVEL MESTRE (recursividade + condições múltiplas)
 * ----------------------------------
 * Recursividade para:
 *  - Torre (Direita n vezes)
 *  - Bispo (Cima Direita n vezes)
 *  - Rainha (Esquerda n vezes)
 * Cavalo: loops com múltiplas condições e uso de continue/break como demonstração.
 *
 * Observação:
 * - O programa é didático: não implementa regras completas do xadrez,
 *   apenas demonstra as estruturas solicitadas com saídas claras.
 */

#include <stdio.h>

/* =========================
   Parâmetros padrão (passos)
   ========================= */
#define PASSOS_TORRE   5
#define PASSOS_BISPO   5
#define PASSOS_RAINHA  8

/* ==================================================
   BLOCO: NÍVEL NOVATO — funções com loops "básicos"
   ================================================== */
static void novato_torre_for(void) {
    printf("TORRE (FOR, %d casas para a Direita):\n", PASSOS_TORRE);
    for (int i = 1; i <= PASSOS_TORRE; i++) {
        printf("Direita\n");
    }
    printf("\n");
}

static void novato_bispo_do_while(void) {
    printf("BISPO (DO-WHILE, %d casas na diagonal Cima Direita):\n", PASSOS_BISPO);
    int j = 0;
    do {
        j = j + 1;
        printf("Cima Direita\n");
    } while (j < PASSOS_BISPO);
    printf("\n");
}

static void novato_rainha_while(void) {
    printf("RAINHA (WHILE, %d casas para a Esquerda):\n", PASSOS_RAINHA);
    int k = 0;
    while (k < PASSOS_RAINHA) {
        printf("Esquerda\n");
        k = k + 1;
    }
    printf("\n");
}

static void executar_novato(void) {
    printf("=== NÍVEL NOVATO ===\n");
    novato_torre_for();
    novato_bispo_do_while();
    novato_rainha_while();
}

/* =========================================================
   BLOCO: NÍVEL AVENTUREIRO — loops aninhados (Cavalo em L)
   ========================================================= */
static void executar_aventureiro(void) {
    printf("=== NÍVEL AVENTUREIRO — Cavalo (loops aninhados) ===\n");
    printf("Movimentos possíveis a partir da origem (0,0):\n");
    for (int dx = -2; dx <= 2; dx++) {
        for (int dy = -2; dy <= 2; dy++) {
            if (dx == 0 || dy == 0) continue;     /* ambos precisam ser != 0 */
            if (dx*dx + dy*dy != 5) continue;     /* 2^2 + 1^2 == 5 → passo em L */
            const char* dirX = (dx > 0) ? "Direita" : "Esquerda";
            const char* dirY = (dy > 0) ? "Cima" : "Baixo";
            printf("%s %s  (dx=%d, dy=%d)\n", dirY, dirX, dx, dy);
        }
    }
    printf("\n");
}

/* ===================================================================
   BLOCO: NÍVEL MESTRE — recursividade + cavalo com múltiplas condições
   =================================================================== */
static void moverTorreDireita_rec(int passos) {
    if (passos <= 0) return;
    printf("Direita\n");
    moverTorreDireita_rec(passos - 1);
}

static void moverBispoCimaDireita_rec(int passos) {
    if (passos <= 0) return;
    printf("Cima Direita\n");
    moverBispoCimaDireita_rec(passos - 1);
}

static void moverRainhaEsquerda_rec(int passos) {
    if (passos <= 0) return;
    printf("Esquerda\n");
    moverRainhaEsquerda_rec(passos - 1);
}

static void mestre_cavalo_condicoes(void) {
    printf("CAVALO — filtros (condições múltiplas, continue/break):\n");
    int exibidos = 0;
    for (int dx = -2; dx <= 2; dx++) {
        for (int dy = -2; dy <= 2; dy++) {
            if (dx == 0 || dy == 0) continue;      /* sem eixo nulo */
            int soma = dx*dx + dy*dy;
            if (soma != 5) continue;               /* precisa ser L */
            if (dy < 0) continue;                   /* exemplo de filtro extra: só movimentos "para cima" */
            const char* dirX = (dx > 0) ? "Direita" : "Esquerda";
            const char* dirY = "Cima";
            printf("%s %s  (dx=%d, dy=%d)\n", dirY, dirX, dx, dy);
            exibidos++;
            if (exibidos >= 4) break;               /* listar 4 e parar (demonstra break) */
        }
        if (exibidos >= 4) break;
    }
    printf("\n");
}

static void executar_mestre(void) {
    printf("=== NÍVEL MESTRE ===\n");
    printf("TORRE (recursivo):\n");
    moverTorreDireita_rec(PASSOS_TORRE);
    printf("\n");

    printf("BISPO (recursivo):\n");
    moverBispoCimaDireita_rec(PASSOS_BISPO);
    printf("\n");

    printf("RAINHA (recursivo):\n");
    moverRainhaEsquerda_rec(PASSOS_RAINHA);
    printf("\n");

    mestre_cavalo_condicoes();
}

/* ===============
   MENU CONSOLIDADO
   =============== */
static void mostrar_menu(void) {
    printf("==============================================\n");
    printf("TEMA 4 — MOVIMENTAÇÃO DE PEÇAS DE XADREZ\n");
    printf("Selecione uma opção:\n");
    printf("  1) Executar Nível Novato\n");
    printf("  2) Executar Nível Aventureiro (Cavalo)\n");
    printf("  3) Executar Nível Mestre\n");
    printf("  4) Executar TODOS os níveis (em ordem)\n");
    printf("  0) Sair\n");
    printf("Opção: ");
}

int main(void) {
    int opcao = -1;
    do {
        mostrar_menu();
        if (scanf("%d", &opcao) != 1) {
            /* Entrada inválida: limpa stdin de forma simples */
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { /* descarta */ }
            opcao = -1;
            printf("\nEntrada inválida. Tente novamente.\n\n");
            continue;
        }

        printf("\n");
        if (opcao == 1) {
            executar_novato();
        } else if (opcao == 2) {
            executar_aventureiro();
        } else if (opcao == 3) {
            executar_mestre();
        } else if (opcao == 4) {
            executar_novato();
            executar_aventureiro();
            executar_mestre();
        } else if (opcao == 0) {
            printf("Encerrando. Obrigado!\n");
        } else {
            printf("Opção inválida. Tente novamente.\n");
        }
        if (opcao != 0) {
            printf("Retornando ao menu...\n\n");
        }
    } while (opcao != 0);

    return 0;
}
