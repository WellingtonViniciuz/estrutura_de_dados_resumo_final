#pragma once
#include <iostream>

/*
 * =========================================================================
 * CONCEITO: Árvore Binária de Busca (BST - Binary Search Tree)
 * =========================================================================
 * O QUE FAZ:
 * Organiza os dados em uma hierarquia de nós. Cada nó tem no máximo dois
 * filhos:
 * - Filho da ESQUERDA: valores MENORES que o nó atual.
 * - Filho da DIREITA: valores MAIORES que o nó atual.
 *
 * COMPLEXIDADE MÉDIA (se a árvore estiver balanceada):
 * Inserir: O(log n) | Buscar: O(log n) | Percorrer em ordem: O(n)
 * (No pior caso, se inserir já ordenado, vira uma lista e cai para O(n)).
 *
 * ONDE E QUANDO USAR:
 * - Quando você precisa manter os dados sempre ORDENADOS enquanto insere
 *   e remove elementos com frequência.
 * - Base para entender índices de bancos de dados (árvores B/B+) e
 *   estruturas balanceadas como AVL e Rubro-Negra.
 * =========================================================================
 */

struct NoArvore {
    int valor;
    NoArvore* esquerda = nullptr;
    NoArvore* direita = nullptr;

    explicit NoArvore(int v) : valor(v) {}
};

class ArvoreBinariaBusca {
private:
    NoArvore* raiz = nullptr;

    // Função recursiva interna para inserir no lugar certo.
    NoArvore* inserirRec(NoArvore* atual, int valor) {
        // Caso base: encontrou um espaço vazio, cria o nó aqui.
        if (atual == nullptr) {
            return new NoArvore(valor);
        }

        if (valor < atual->valor) {
            atual->esquerda = inserirRec(atual->esquerda, valor);
        } else if (valor > atual->valor) {
            atual->direita = inserirRec(atual->direita, valor);
        }
        // Se for igual, ignoramos para evitar duplicados neste exemplo.
        return atual;
    }

    // Função recursiva interna para buscar um valor.
    bool buscarRec(NoArvore* atual, int alvo) const {
        if (atual == nullptr) return false;
        if (atual->valor == alvo) return true;

        if (alvo < atual->valor) {
            return buscarRec(atual->esquerda, alvo);
        }
        return buscarRec(atual->direita, alvo);
    }

    // Percurso Em-Ordem (Esquerda -> Raiz -> Direita): imprime tudo ordenado!
    void imprimirEmOrdemRec(NoArvore* atual) const {
        if (atual == nullptr) return;
        imprimirEmOrdemRec(atual->esquerda);
        std::cout << atual->valor << " ";
        imprimirEmOrdemRec(atual->direita);
    }

    // Libera a memória de baixo para cima (pós-ordem).
    void destruirRec(NoArvore* atual) {
        if (atual == nullptr) return;
        destruirRec(atual->esquerda);
        destruirRec(atual->direita);
        delete atual;
    }

public:
    ~ArvoreBinariaBusca() {
        destruirRec(raiz);
    }

    void inserir(int valor) {
        raiz = inserirRec(raiz, valor);
    }

    bool buscar(int alvo) const {
        return buscarRec(raiz, alvo);
    }

    void imprimirEmOrdem() const {
        imprimirEmOrdemRec(raiz);
        std::cout << "\n";
    }
};

inline void executarDemoArvoreBinariaBusca() {
    std::cout << "\n--- DEMO: ARVORE BINARIA DE BUSCA (BST) ---\n";
    ArvoreBinariaBusca arvore;

    // Inserimos fora de ordem propositalmente.
    arvore.inserir(50);
    arvore.inserir(30);
    arvore.inserir(70);
    arvore.inserir(20);
    arvore.inserir(40);
    arvore.inserir(60);
    arvore.inserir(80);

    std::cout << "Elementos em ordem (percurso in-order): ";
    arvore.imprimirEmOrdem();

    int busca = 40;
    std::cout << "O numero " << busca << " esta na arvore? "
              << (arvore.buscar(busca) ? "Sim" : "Nao") << "\n";
}
