# Conjectura de Collatz em C++

Uma simples aplicação de terminal para gerar e visualizar a sequência de Collatz para qualquer número inteiro positivo, com foco em performance e gerenciamento explícito de tipos de dados.

## Contexto do Projeto

Este projeto foi desenvolvido como um exercício prático para solidificar conceitos de **Programação Orientada a Objetos (POO)** em **C++** .

O objetivo foi traduzir um problema matemático clássico em uma aplicação estruturada, unindo minhas duas áreas de estudo: Matemática e Análise e Desenvolvimento de Sistemas (TADS).

Mais do que uma simples tradução 1:1 do Python, este projeto foi um estudo sobre as diferenças fundamentais entre as duas linguagens, forçando a implementação de soluções explícitas para desafios que o Python gerencia automaticamente.

## O Desafio: Python vs. C++

Enquanto a versão em Python se beneficia de muitas conveniências (como tipos de dados de tamanho ilimitado e "açúcar sintático"), esta versão em C++ exigiu soluções mais literais e controladas:

- **Gerenciamento de Tipos:** Em vez do `int` de tamanho ilimitado do Python, foi necessário usar `unsigned long long int` para prevenir o "estouro de inteiro" ( _integer overflow_ ) com números de entrada muito grandes.
- **Acesso a Elementos:** O atalho `lista[-1]` do Python foi substituído pelo método explícito e seguro `lista.back()` do `std::vector`, que garante o acesso ao último elemento.
- **Impressão de Dados:** O C++ não possui um método direto para "imprimir uma lista". Foi implementado um laço `for` para iterar manualmente pelo `std::vector` e imprimir cada elemento formatado.
- **Adição de Elementos:** O método `.append()` do Python foi traduzido para o seu equivalente em C++,`.push_back()`.

## Tecnologias e Conceitos Utilizados

- **C++** (Padrão C++11 ou superior)
- **Programação Orientada a Objetos (POO):** Uso de `class`, construtores, métodos e encapsulamento (`private`/`public`).
- **Biblioteca Padrão (STL):**
  - `std::vector` para gerenciamento da sequência dinâmica.
  - `std::cout` e `std::cin` (`<iostream>`) para interação com o terminal.
- **Gerenciamento de Tipos:** Uso de `unsigned long long int` para lidar com números de 64 bits e evitar _overflow_ .

## Como Compilar e Executar

Para compilar este projeto (assumindo que o código esteja em um único arquivo, ex:`collatz.cpp`), utilize um compilador C++ padrão:

```
# Exemplo usando g++
g++ collatz.cpp -o collatz -std=c++11

# Para executar
./collatz
```

## Referências

- A Conjectura de Collatz: um problema insolúvel e “perigoso”; endereço:`https://www2.ifsc.usp.br/portal-ifsc/a-conjectura-de-collatz/` , acessado em 14 de outubro de 2025. - Artigo do IFSC/USP.
