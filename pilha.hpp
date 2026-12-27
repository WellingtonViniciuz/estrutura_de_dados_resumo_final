#pragma once
#include <iostream>
#include <vector>
#include <string>

/*
 * =========================================================================
 * CONCEITO: Pilha (Stack) — LIFO (Last In, First Out)
 * =========================================================================
 * O QUE FAZ:
 * O último elemento que entra é o primeiro que sai. Pense em uma pilha
 * de pratos: você só coloca e tira do TOPO.
 *
 * COMPLEXIDADE:
 * Inserir (push): O(1) | Remover (pop): O(1) | Ver topo (top): O(1)
 *
 * ONDE E QUANDO USAR:
 * - Botão "Desfazer" (Ctrl+Z) em editores.
 * - Histórico de navegação (botão Voltar).
 * - Pilha de chamadas de funções na memória (Call Stack).
 * - Verificar se parênteses/chaves de um código estão balanceados.
 * =========================================================================
 */

class Pilha {
private:
    // Usamos um vector por baixo dos panos; o final dele é o "topo" da pilha.
    std::vector<std::string> dados;

public:
    // Adiciona um item no topo da pilha.
    void push(const std::string& item) {
        dados.push_back(item);
    }

    // Remove o item do topo da pilha.
    void pop() {
        if (!estaVazia()) {
            dados.pop_back();
        }
    }

    // Consulta o item que está no topo sem removê-lo.
    std::string top() const {
        if (!estaVazia()) {
            return dados.back();
        }
        return "[pilha vazia]";
    }

    bool estaVazia() const {
        return dados.empty();
    }
};

inline void executarDemoPilha() {
    std::cout << "\n--- DEMO: PILHA (LIFO) ---\n";
    Pilha historico;

    // Simulando ações em um editor de texto.
    historico.push("Digitou 'Ola'");
    historico.push("Digitou 'mundo'");
    historico.push("Apagou pontuacao");

    std::cout << "Topo atual (ultima acao): " << historico.top() << "\n";

    // Simulando um Ctrl+Z (remove a última ação).
    historico.pop();
    std::cout << "Apos Ctrl+Z, topo atual: " << historico.top() << "\n";
}
