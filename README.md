📌 TAD - Tipo Abstrato de Dados: Ponto (TPonto)

Este projeto implementa um Tipo Abstrato de Dados (TAD) em linguagem C para representar um ponto no plano cartesiano (x, y).

O objetivo do exercício é praticar conceitos de Estrutura de Dados, como:

Encapsulamento
Manipulação de ponteiros
Alocação dinâmica de memória
Organização modular com .h e .c

🧠 Estrutura do Projeto

TPonto.h → Interface do TAD (declaração das funções)
TPonto.c → Implementação das funções
main.c → Programa principal para testes

⚙️ Funcionalidades

O TAD TPonto oferece as seguintes operações:

🔹 Criação e Liberação
TPonto_create(x, y) → Cria um novo ponto
TPonto_delete(ponto) → Libera a memória do ponto

🔹 Modificação de valores
TPonto_set_x(ponto, x)
TPonto_set_y(ponto, y)
TPonto_set(ponto, x, y)

🔹 Acesso aos valores
TPonto_get_x(ponto, &x)
TPonto_get_y(ponto, &y)
TPonto_get(ponto, &x, &y)

🔹 Utilidades
TPonto_print(ponto) → Exibe o ponto no formato (x, y)
TPonto_distance(p1, p2) → Calcula a distância entre dois pontos

📐 Fórmula utilizada

A distância entre dois pontos é calculada usando a fórmula:

distância = √((x1 - x2)² + (y1 - y2)²)

💻 Exemplo de Uso

TPonto *p1 = TPonto_create(2.0, 3.0);
TPonto *p2 = TPonto_create(5.0, 7.0);

TPonto_print(p1);
TPonto_print(p2);

float dist = TPonto_distance(p1, p2);
printf("Distancia: %.2f\n", dist);

TPonto_delete(p1);
TPonto_delete(p2);

🚨 Cuidados Importantes

Sempre verificar se o ponteiro não é NULL
Sempre liberar memória com free para evitar vazamentos
Passar variáveis por referência (&) nas funções de leitura (get)

🎯 Objetivo Acadêmico

Este exercício tem como finalidade reforçar:
Uso de ponteiros
Alocação dinâmica (malloc/free)
Criação de TADs em C
Separação entre interface e implementação
