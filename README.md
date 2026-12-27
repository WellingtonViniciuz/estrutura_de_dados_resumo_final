# Resumo Prático: Estruturas de Dados em C++20

Projeto criado para estudo prático e consulta rápida das principais estruturas de dados e algoritmos em **C++20**. Cada estrutura fica isolada em seu próprio arquivo de cabeçalho (`.hpp`), totalmente comentada com:

* **Conceito** (como funciona na prática)
* **Complexidade de tempo (Big O)**
* **Onde e quando usar** (casos reais)
* **Função de demonstração** executável

---

## Estrutura do Projeto

```text
estrutura_de_dados_resumo_final/
├── CMakeLists.txt
├── main.cpp
├── busca_binaria.hpp
├── pilha.hpp
├── fila.hpp
├── lista_encadeada.hpp
├── tabela_hash.hpp
├── arvore_binaria_busca.hpp
├── heap.hpp
├── grafo.hpp
└── README.md
```

---

## Estruturas Incluídas

| Arquivo | Estrutura / Algoritmo | Ideia Principal | Complexidade Típica | Quando Usar |
| :--- | :--- | :--- | :--- | :--- |
| `busca_binaria.hpp` | **Busca Binária** | Divide uma lista **ordenada** ao meio a cada passo | $O(\log n)$ | Buscas rápidas em dados já ordenados |
| `pilha.hpp` | **Pilha (Stack)** | LIFO — o último que entra é o primeiro que sai | $O(1)$ push/pop/top | Ctrl+Z, histórico de navegação, call stack |
| `fila.hpp` | **Fila (Queue)** | FIFO — o primeiro que entra é o primeiro que sai | $O(1)$ enqueue/dequeue | Filas de impressão, tarefas, BFS |
| `lista_encadeada.hpp` | **Lista Encadeada** | Nós conectados por ponteiros na memória | $O(1)$ inserção no início, $O(n)$ busca | Inserções/remoções frequentes no início |
| `tabela_hash.hpp` | **Tabela Hash** | Pares `chave -> valor` com acesso quase instantâneo | $O(1)$ médio | Dicionários, cache, busca por ID/e-mail |
| `arvore_binaria_busca.hpp` | **Árvore Binária de Busca (BST)** | Hierarquia: menores à esquerda, maiores à direita | $O(\log n)$ médio | Manter dados ordenados com inserções frequentes |
| `heap.hpp` | **Heap / Fila de Prioridade** | Maior (Max-Heap) ou menor (Min-Heap) sempre no topo | $O(1)$ top, $O(\log n)$ push/pop | Agendadores, triagem, algoritmo de Dijkstra |
| `grafo.hpp` | **Grafo (Lista de Adjacência + BFS)** | Vértices e arestas representando conexões | $O(V + E)$ na BFS | Mapas/GPS, redes sociais, redes de computadores |

---

## Como Funciona a Arquitetura

Para evitar conflitos de compilação (como ter vários arquivos com `int main()`), cada estrutura foi escrita em um arquivo `.hpp` com `#pragma once` e funções `inline` de demonstração (ex.: `executarDemoPilha()`).

O arquivo `main.cpp` funciona como um painel central: basta incluir os headers desejados e chamar as funções correspondentes. Se quiser testar apenas uma estrutura por vez, comente as demais chamadas dentro do `main()`.

---

## Como Executar

### Pelo CLion (Recomendado)

1. Abra a pasta `estrutura_de_dados_resumo_final` no CLion.
2. Caso tenha adicionado novos arquivos, clique em **Reload CMake Project**.
3. Execute o projeto clicando em **Play** ou usando o atalho `Alt + Shift + X`.

### Pelo Terminal (Linux / CMake)

```bash
cmake -S . -B build && cmake --build build && ./build/estrutura_de_dados_resumo_final
```

### Compilação direta com `g++` (sem CMake)

```bash
g++ -std=c++20 main.cpp -o resumo_ed && ./resumo_ed
```

---

## Requisitos

* Compilador com suporte a **C++20** (ex.: GCC 10+, Clang 10+)
* **CMake 3.20+** (opcional se compilar direto com `g++`)