#pragma once
#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
#include <queue>
#include <unordered_set>

/*
 * =========================================================================
 * CONCEITO: Grafo (Graph) — Lista de Adjacência
 * =========================================================================
 * O QUE FAZ:
 * Representa conexões entre objetos.
 * - Vértice (nó): o objeto em si (ex.: uma pessoa, uma cidade, um servidor).
 * - Aresta: a ligação entre dois vértices (ex.: amizade, estrada, cabo de rede).
 *
 * COMPLEXIDADE (Busca em Largura - BFS):
 * O(V + E), onde V é o número de vértices e E o número de arestas.
 *
 * ONDE E QUANDO USAR:
 * - Mapas e GPS (rotas entre cidades).
 * - Redes sociais (amigos em comum, recomendações).
 * - Redes de computadores (topologia, roteamento de pacotes).
 * - Análise de dependências (ordem de pré-requisitos de disciplinas).
 * =========================================================================
 */

class Grafo {
private:
    // Lista de adjacência: cada vértice mapeia para a lista de seus vizinhos.
    std::unordered_map<std::string, std::vector<std::string>> adj;

public:
    // Adiciona uma conexão bidirecional (grafo não direcionado).
    void adicionarAresta(const std::string& origem, const std::string& destino) {
        adj[origem].push_back(destino);
        adj[destino].push_back(origem);
    }

    // Imprime quem está conectado com quem.
    void imprimirConexoes() const {
        for (const auto& [vertice, vizinhos] : adj) {
            std::cout << vertice << " -> ";
            for (const auto& v : vizinhos) {
                std::cout << v << " ";
            }
            std::cout << "\n";
        }
    }

    // BFS (Busca em Largura): visita o grafo por "camadas" usando uma Fila.
    void bfs(const std::string& inicio) const {
        std::queue<std::string> fila;
        std::unordered_set<std::string> visitados;

        fila.push(inicio);
        visitados.insert(inicio);

        std::cout << "Ordem da BFS a partir de " << inicio << ": ";
        while (!fila.empty()) {
            std::string atual = fila.front();
            fila.pop();
            std::cout << atual << " ";

            // Se o vértice tiver vizinhos, adiciona os não visitados na fila.
            if (adj.contains(atual)) {
                for (const auto& vizinho : adj.at(atual)) {
                    if (!visitados.contains(vizinho)) {
                        visitados.insert(vizinho);
                        fila.push(vizinho);
                    }
                }
            }
        }
        std::cout << "\n";
    }
};

inline void executarDemoGrafo() {
    std::cout << "\n--- DEMO: GRAFO (LISTA DE ADJACENCIA + BFS) ---\n";
    Grafo mapa;

    mapa.adicionarAresta("Catende", "Palmares");
    mapa.adicionarAresta("Catende", "Jaqueira");
    mapa.adicionarAresta("Palmares", "Ribeirao");
    mapa.adicionarAresta("Palmares", "Agua Preta");
    mapa.adicionarAresta("Ribeirao", "Recife");

    mapa.imprimirConexoes();
    mapa.bfs("Catende");
}
