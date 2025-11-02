# Tema 4 — Movimentação de Peças de Xadrez (Consolidado: Novato + Aventureiro + Mestre)

Este projeto consolida **os três níveis** do Tema 4 em **um único programa C** com **menu**:
- **Novato** — loops básicos (`for`, `do-while`, `while`) em Torre/Bispo/Rainha, imprimindo a direção por casa.
- **Aventureiro** — **loops aninhados** para o **Cavalo** (8 movimentos em “L”).
- **Mestre** — **recursividade** para Torre/Bispo/Rainha + Cavalo com **condições múltiplas** (`continue`/`break`).

## Como compilar
```bash
gcc xadrez_consolidado.c -o xadrez_consolidado
```

## Como executar
```bash
./xadrez_consolidado
```
No menu, escolha:
```
1) Novato
2) Aventureiro
3) Mestre
4) TODOS
0) Sair
```

## Notas de design
- **Passos padrão**: Torre=5, Bispo=5, Rainha=8 (definidos via `#define`).
- **Aventureiro**: valida `dx^2 + dy^2 == 5` e imprime direção composta + `(dx, dy)` para as 8 combinações.
- **Mestre**: recursão impressiva (uma linha por chamada) e exemplo de “condições múltiplas” para o cavalo com `continue` e `break`.
- **Escopo didático**: não implementa regras completas de xadrez; foca nas estruturas pedidas.

## Estrutura
```
tema4-xadrez-consolidado/
├─ xadrez_consolidado.c
└─ README.md
```
