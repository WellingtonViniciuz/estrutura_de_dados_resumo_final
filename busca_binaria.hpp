#pragma once
#include <iostream>
#include <vector>

/*
 * =========================================================================
 * CONCEITO: Busca Binária (Binary Search)
 * =========================================================================
 * O QUE FAZ:
 * Encontra a posição de um valor em uma lista ORDENADA dividindo o espaço
 * de busca pela metade a cada passo.
 *
 * COMPLEXIDADE DE TEMPO:
 * O(log n) — extremamente rápida mesmo para milhões de itens.
 *
 * ONDE E QUANDO USAR:
 * - Sempre que os dados estiverem ORDENADOS e você precisar buscar algo
 *   com frequência (ex.: buscar um usuário por ID em uma lista ordenada,
 *   dicionários, autocompletar).
 * - NÃO use se a lista estiver bagunçada (a menos que vá ordenar antes).
 * =========================================================================
 */

inline int buscaBinaria(const std::vector<int>& lista, int alvo) {
    // Define o início e o fim do intervalo que estamos analisando.
    int esquerda = 0;
    int direita = static_cast<int>(lista.size()) - 1;

    // Enquanto o intervalo for válido (não se cruzarem), continuamos procurando.
    while (esquerda <= direita) {
        // Calcula o índice do meio evitando overflow de inteiros grandes.
        int meio = esquerda + (direita - esquerda) / 2;

        // Caso 1: encontramos o valor exato no meio!
        if (lista[meio] == alvo) {
            return meio;
        }

        // Caso 2: o valor do meio é menor que o alvo.
        // Logo, o alvo só pode estar na metade DIREITA.
        if (lista[meio] < alvo) {
            esquerda = meio + 1;
        }
        // Caso 3: o valor do meio é maior que o alvo.
        // Logo, o alvo só pode estar na metade ESQUERDA.
        else {
            direita = meio - 1;
        }
    }

    // Se saiu do loop, o elemento não existe na lista.
    return -1;
}

inline void executarDemoBuscaBinaria() {
    std::cout << "\n--- DEMO: BUSCA BINARIA ---\n";
    // ATENÇÃO: O vetor PRECISA estar ordenado.
    std::vector<int> numeros = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int alvo = 23;

    int indice = buscaBinaria(numeros, alvo);

    if (indice != -1) {
        std::cout << "Numero " << alvo << " encontrado no indice: " << indice << "\n";
    } else {
        std::cout << "Numero " << alvo << " nao encontrado.\n";
    }
}
