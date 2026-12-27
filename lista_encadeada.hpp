#pragma once
#include <iostream>

/*
 * =========================================================================
 * CONCEITO: Lista Encadeada Simples (Linked List)
 * =========================================================================
 * O QUE FAZ:
 * Armazena elementos em "nós" espalhados pela memória. Cada nó guarda
 * um valor e um ponteiro apontando para o próximo nó da corrente.
 *
 * COMPLEXIDADE:
 * Inserir no início: O(1) | Buscar por índice: O(n) (precisa caminhar).
 *
 * ONDE E QUANDO USAR:
 * - Quando você precisa inserir ou remover elementos do INÍCIO/MEIO com
 *   frequência sem ter que deslocar todos os outros na memória.
 * - Base para entender ponteiros, árvores e grafos.
 * - NÃO use se você precisa acessar posições aleatórias rápido (ex: lista[500]).
 * =========================================================================
 */

struct No {
    int valor;
    No* proximo; // Ponteiro para o próximo nó da lista.

    No(int v) : valor(v), proximo(nullptr) {}
};

class ListaEncadeada {
private:
    No* cabeca = nullptr; // Aponta para o primeiro nó.

public:
    // Destrutor: libera a memória alocada com 'new' quando a lista acabar.
    ~ListaEncadeada() {
        No* atual = cabeca;
        while (atual != nullptr) {
            No* proximo = atual->proximo;
            delete atual;
            atual = proximo;
        }
    }

    // Insere um novo valor no início da lista em tempo O(1).
    void inserirInicio(int valor) {
        No* novo = new No(valor);
        novo->proximo = cabeca; // O novo nó aponta para o antigo primeiro.
        cabeca = novo;          // A cabeça agora é o novo nó.
    }

    void imprimir() const {
        No* atual = cabeca;
        while (atual != nullptr) {
            std::cout << atual->valor << " -> ";
            atual = atual->proximo; // Pula para o próximo nó.
        }
        std::cout << "nullptr\n";
    }
};

inline void executarDemoListaEncadeada() {
    std::cout << "\n--- DEMO: LISTA ENCADEADA ---\n";
    ListaEncadeada lista;

    lista.inserirInicio(30);
    lista.inserirInicio(20);
    lista.inserirInicio(10);

    // Como inserimos sempre no início, o 10 fica na frente.
    lista.imprimir();
}
