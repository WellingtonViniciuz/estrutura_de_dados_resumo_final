#pragma once
#include <iostream>
#include <queue>
#include <vector>

/*
 * =========================================================================
 * CONCEITO: Heap Binário (Fila de Prioridade / Priority Queue)
 * =========================================================================
 * O QUE FAZ:
 * Uma árvore binária armazenada dentro de um vetor que garante uma regra:
 * - Max-Heap: o MAIOR elemento está sempre no topo (raiz).
 * - Min-Heap: o MENOR elemento está sempre no topo (raiz).
 *
 * COMPLEXIDADE:
 * Ver o topo (top): O(1) | Inserir (push): O(log n) | Remover topo (pop): O(log n)
 *
 * ONDE E QUANDO USAR:
 * - Agendador de tarefas (o que tem maior prioridade roda primeiro).
 * - Triagem de hospital (casos mais graves são atendidos antes).
 * - Encontrar os "K maiores" ou "K menores" elementos de uma lista.
 * - Algoritmo de Dijkstra (encontrar o menor caminho em grafos/mapas).
 * =========================================================================
 */

inline void executarDemoHeap() {
    std::cout << "\n--- DEMO: HEAP (FILA DE PRIORIDADE) ---\n";

    // Em C++, std::priority_queue é um MAX-HEAP por padrão (maior sai primeiro).
    std::priority_queue<int> maxHeap;

    maxHeap.push(15);
    maxHeap.push(42);
    maxHeap.push(7);
    maxHeap.push(99);
    maxHeap.push(23);

    std::cout << "Max-Heap (maior prioridade no topo): ";
    while (!maxHeap.empty()) {
        std::cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    std::cout << "\n";

    // Para criar um MIN-HEAP (menor sai primeiro), passamos std::greater<int>.
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    minHeap.push(15);
    minHeap.push(42);
    minHeap.push(7);

    std::cout << "Min-Heap (menor valor no topo): " << minHeap.top() << "\n";
}
