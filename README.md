# Estruturas de Dados I 📚💻

Este repositório contém as minhas resoluções para os mini Exercícios Práticos (mEPs) da disciplina de Estruturas de Dados I. Os códigos foram desenvolvidos inteiramente em linguagem **C**.

## 🚀 Tecnologias

![C](https://img.shields.io/badge/c-%2300599C.svg?style=for-the-badge&logo=c&logoColor=white)
![Ubuntu](https://img.shields.io/badge/Ubuntu-E95420?style=for-the-badge&logo=ubuntu&logoColor=white)

## 📂 Conteúdo do Repositório

Aqui está um resumo das habilidades e algoritmos praticados em cada exercício:

* **`mEP1.c` - Manipulação de Vetores e Intervalos:**
    Um programa que processa múltiplas operações de soma e subtração em intervalos específicos de um vetor alocado dinamicamente.
    
* **`mEP2.c` - Busca de Pares (Two Pointers):**
    Algoritmo otimizado que utiliza dois ponteiros para encontrar rapidamente se a soma de duas "casas" (elementos do vetor) corresponde a um valor alvo (índice procurado).
    
* **`mEP3.c` - Busca em Labirinto (Backtracking / DFS):**
    Algoritmo recursivo de busca em profundidade que navega por uma matriz bidimensional (mapa). Ele encontra a menor quantidade de passos necessários para ir da posição inicial (`S`) até a saída (`E`), desviando de obstáculos (`#`).
    
* **`mEP4.c` - Mescla de Listas Encadeadas:**
    Implementação da função de junção (merge) para unir duas listas simplesmente encadeadas e ordenadas em uma única lista resultante, também ordenada.

## ⚙️ Como compilar e executar

Como os arquivos são independentes (com exceção do mEP4 que utiliza um arquivo de cabeçalho `.h`), você pode compilar cada um separadamente usando o `gcc` no terminal:

```bash
# Exemplo compilando o mEP1
gcc mEP1.c -o mep1

# Executando
./mep1
