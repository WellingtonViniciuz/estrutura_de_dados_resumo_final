#include <iostream>
#include "busca_binaria.hpp"
#include "pilha.hpp"
#include "fila.hpp"
#include "lista_encadeada.hpp"
#include "tabela_hash.hpp"
#include "arvore_binaria_busca.hpp"
#include "heap.hpp"
#include "grafo.hpp"

int main() {
    std::cout << "=== RESUMO PRATICO: ESTRUTURAS DE DADOS ===\n";

    executarDemoBuscaBinaria();
    executarDemoPilha();
    executarDemoFila();
    executarDemoListaEncadeada();
    executarDemoTabelaHash();
    executarDemoArvoreBinariaBusca();
    executarDemoHeap();
    executarDemoGrafo();

    return 0;
}
