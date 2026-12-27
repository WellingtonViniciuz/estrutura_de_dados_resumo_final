cmake_minimum_required(VERSION 3.20)
project(estrutura_de_dados_resumo_final)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(estrutura_de_dados_resumo_final
        main.cpp
        busca_binaria.hpp
        pilha.hpp
        fila.hpp
        lista_encadeada.hpp
        tabela_hash.hpp
        arvore_binaria_busca.hpp
        heap.hpp
        grafo.hpp
)
