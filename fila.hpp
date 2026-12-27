#pragma once
#include <iostream>
#include <deque>
#include <string>

/*
 * =========================================================================
 * CONCEITO: Fila (Queue) — FIFO (First In, First Out)
 * =========================================================================
 * O QUE FAZ:
 * O primeiro elemento que entra é o primeiro que sai. Pense em uma fila
 * de banco: quem chega primeiro é atendido primeiro.
 *
 * COMPLEXIDADE:
 * Inserir no fim (enqueue): O(1) | Remover do início (dequeue): O(1)
 *
 * ONDE E QUANDO USAR:
 * - Fila de impressão ou requisições em um servidor.
 * - Atendimento de tarefas/tickets por ordem de chegada.
 * - Algoritmo de Busca em Largura (BFS) em grafos.
 * =========================================================================
 */

class Fila {
private:
    // Usamos deque porque ele permite remover do início em tempo O(1).
    // (No vector comum, remover do início é lento pois desloca tudo).
    std::deque<std::string> dados;

public:
    // Entra no final da fila.
    void enqueue(const std::string& item) {
        dados.push_back(item);
    }

    // Sai do início da fila.
    void dequeue() {
        if (!estaVazia()) {
            dados.pop_front();
        }
    }

    // Consulta quem é o próximo da vez (início da fila).
    std::string front() const {
        if (!estaVazia()) {
            return dados.front();
        }
        return "[fila vazia]";
    }

    bool estaVazia() const {
        return dados.empty();
    }
};

inline void executarDemoFila() {
    std::cout << "\n--- DEMO: FILA (FIFO) ---\n";
    Fila impressora;

    impressora.enqueue("Documento1.pdf");
    impressora.enqueue("Relatorio.pdf");
    impressora.enqueue("Foto.png");

    std::cout << "Proximo a imprimir: " << impressora.front() << "\n";

    // Finaliza a impressão do primeiro documento.
    impressora.dequeue();
    std::cout << "Apos imprimir o primeiro, proximo: " << impressora.front() << "\n";
}
