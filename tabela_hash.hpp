#pragma once
#include <iostream>
#include <unordered_map>
#include <string>

/*
 * =========================================================================
 * CONCEITO: Tabela Hash (Hash Table / Dicionário)
 * =========================================================================
 * O QUE FAZ:
 * Armazena pares de CHAVE -> VALOR. Uma função "hash" transforma a chave
 * em uma posição de memória quase instantaneamente.
 *
 * COMPLEXIDADE MÉDIA:
 * Inserir: O(1) | Buscar pela chave: O(1) | Remover: O(1)
 *
 * ONDE E QUANDO USAR:
 * - Quando você precisa de buscas ultra-rápidas usando uma chave
 *   (ex.: buscar senha pelo e-mail, contar frequência de palavras, cache).
 * - É uma das estruturas mais usadas em entrevistas técnicas e sistemas reais.
 * =========================================================================
 */

inline void executarDemoTabelaHash() {
    std::cout << "\n--- DEMO: TABELA HASH (unordered_map) ---\n";
    // Chave: string (nome) | Valor: int (idade)
    std::unordered_map<std::string, int> idades;

    // Inserção O(1)
    idades["Ana"] = 22;
    idades["Carlos"] = 30;
    idades["Beatriz"] = 27;

    std::string busca = "Carlos";

    // Verifica se a chave existe antes de acessar.
    if (idades.contains(busca)) { // C++20
        std::cout << "Idade de " << busca << ": " << idades[busca] << " anos\n";
    } else {
        std::cout << busca << " nao encontrado.\n";
    }
}
