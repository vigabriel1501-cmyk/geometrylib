/**
 * @file geometrylib.h
 * @brief Biblioteca de geometria em C.
 *
 * Biblioteca criada como projeto da terceira unidade da disciplina de
 * Programação Avançada. Seu objetivo é implementar funções básicas e
 * essenciais de geometria plana: distâncias, ângulos, áreas, perímetros,
 * vetores dinâmicos (listas encadeadas) e polígonos convexos.
 *
 * @author Victor Gabriel
 * @version 0.1.3
 *
 * @par Como compilar
 * @code
 * gcc -std=c99 -Wall -Wextra -pedantic main.c geometrylib.c -o app -lm
 * @endcode
 *
 * @par Exemplo de uso
 * @code
 * #include <stdio.h>
 * #include "geometrylib.h"
 *
 * int main(void)
 * {
 *     ponto a = {0, 0};
 *     ponto b = {3, 4};
 *     printf("%.2f\n", distancia(a, b)); // 5.00
 *     return 0;
 * }
 * @endcode
 */

#ifndef GEOMETRYLIB_H
#define GEOMETRYLIB_H

/** @brief Valor da constante matemática pi. */
#define PI 3.14159265358979323846


/**
 * @defgroup estruturas Estruturas de dados
 * @brief Tipos e estruturas usados pela biblioteca.
 * @{
 */

/**
 * @brief Ponto 2D em um plano cartesiano.
 *
 * Exemplo de declaração:
 * @code
 * ponto p = {2.0, 5.0}; // x = 2.0, y = 5.0
 * @endcode
 */
typedef struct
{
	double x; /**< Coordenada do eixo X. */
	double y; /**< Coordenada do eixo Y. */
} ponto;

/**
 * @brief Nó de uma lista encadeada de números reais.
 *
 * Usado para implementar vetores dinâmicos.
 */
struct element
{
	double value;         /**< Valor armazenado no nó. */
	struct element *next; /**< Ponteiro para o próximo nó (NULL se for o último). */
};

/**
 * @brief Vetor dinâmico implementado com lista encadeada de `double`.
 */
struct vetor
{
	struct element *first; /**< Ponteiro para o primeiro nó (NULL se o vetor está vazio). */
	int n;                 /**< Quantidade de elementos do vetor. */
};

/**
 * @brief Nó de uma lista encadeada de pontos.
 */
struct element_ponto
{
	ponto p;                    /**< Ponto armazenado no nó. */
	struct element_ponto *next; /**< Ponteiro para o próximo nó (NULL se for o último). */
};

/**
 * @brief Lista encadeada de pontos (vértices de um polígono, por exemplo).
 */
struct vetor_pontos
{
	struct element_ponto *first; /**< Ponteiro para o primeiro nó (NULL se a lista está vazia). */
	int n;                       /**< Quantidade de pontos da lista. */
};

/** @} */ /* fim do grupo estruturas */


/**
 * @defgroup pontos Pontos
 * @brief Operações básicas entre pontos.
 * @{
 */

/**
 * @brief Calcula a distância entre dois pontos.
 * @param p1 Primeiro ponto.
 * @param p2 Segundo ponto.
 * @return Distância euclidiana entre @p p1 e @p p2.
 */
double distancia (ponto p1, ponto p2);

/**
 * @brief Calcula o ponto médio entre dois pontos.
 * @param p1 Primeiro ponto.
 * @param p2 Segundo ponto.
 * @return Ponto médio do segmento que liga @p p1 a @p p2.
 */
ponto ponto_medio (ponto p1, ponto p2);

/** @} */ /* fim do grupo pontos */


/**
 * @defgroup angulos Ângulos
 * @brief Conversões entre unidades de ângulo.
 * @{
 */

/**
 * @brief Converte um ângulo de graus para radianos.
 * @param graus Ângulo em graus.
 * @return Ângulo convertido para radianos.
 */
double graus_para_rad (double graus);

/**
 * @brief Converte um ângulo de radianos para graus.
 * @param rad Ângulo em radianos.
 * @return Ângulo convertido para graus.
 */
double rad_para_graus (double rad);

/** @} */ /* fim do grupo angulos */


/**
 * @defgroup areas Áreas
 * @brief Cálculo de áreas de figuras planas simples.
 * @{
 */

/**
 * @brief Calcula a área de um retângulo.
 * @param base Base do retângulo.
 * @param altura Altura do retângulo.
 * @return Área do retângulo (`base * altura`).
 */
double area_retangulo (double base, double altura);

/**
 * @brief Calcula a área de um triângulo a partir da base e da altura.
 * @param base Base do triângulo.
 * @param altura Altura do triângulo.
 * @return Área do triângulo (`base * altura / 2`).
 */
double area_triangulo (double base, double altura);

/**
 * @brief Calcula a área de um círculo.
 * @param raio Raio do círculo.
 * @return Área do círculo (`PI * raio^2`).
 */
double area_circulo (double raio);

/** @} */ /* fim do grupo areas */


/**
 * @defgroup perimetros Perímetros
 * @brief Cálculo de perímetros de figuras planas simples.
 * @{
 */

/**
 * @brief Calcula o perímetro de um retângulo.
 * @param base Base do retângulo.
 * @param altura Altura do retângulo.
 * @return Perímetro do retângulo (`2 * (base + altura)`).
 */
double perimetro_retangulo (double base, double altura);

/**
 * @brief Calcula o perímetro de um triângulo a partir dos vértices.
 * @param p1 Primeiro vértice.
 * @param p2 Segundo vértice.
 * @param p3 Terceiro vértice.
 * @return Soma dos comprimentos dos três lados.
 * @see distancia()
 */
double perimetro_triangulo (ponto p1, ponto p2, ponto p3);

/**
 * @brief Calcula o perímetro (comprimento) de um círculo.
 * @param raio Raio do círculo.
 * @return Perímetro do círculo (`2 * PI * raio`).
 */
double perimetro_circulo (double raio);

/** @} */ /* fim do grupo perimetros */


/**
 * @defgroup vetores Vetores dinâmicos
 * @brief Vetores de `double` implementados com lista encadeada.
 * @{
 */

/**
 * @brief Aloca dinamicamente um novo nó para um vetor dinâmico.
 * @param value Valor que será guardado no nó.
 * @return Ponteiro para o novo nó, com `next` igual a NULL.
 * @note O nó deve ser inserido em um vetor (insert_first() ou insert_last())
 *       e liberado depois com free_vetor().
 */
struct element *new_element (double value);

/**
 * @brief Insere um elemento no início de um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 * @param new_element Nó (criado por new_element()) que será inserido.
 */
void insert_first (struct vetor *l, struct element *new_element);

/**
 * @brief Insere um elemento no final de um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 * @param new_element Nó (criado por new_element()) que será inserido.
 */
void insert_last (struct vetor *l, struct element *new_element);

/**
 * @brief Remove o primeiro elemento de um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 */
void remove_first (struct vetor *l);

/**
 * @brief Remove o último elemento de um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 */
void remove_last (struct vetor *l);

/**
 * @brief Remove o primeiro elemento que possui o valor informado.
 * @param l Ponteiro para o vetor.
 * @param value Valor numérico a ser procurado e removido.
 */
void remove_by_value (struct vetor *l, double value);

/**
 * @brief Remove o elemento que está em uma determinada posição.
 * @param l Ponteiro para o vetor.
 * @param index Posição do elemento (começa em 0).
 * @note Se @p index for menor que 0 ou maior ou igual a `l->n`, nada é removido.
 */
void remove_by_index (struct vetor *l, int index);

/**
 * @brief Libera toda a memória ocupada por um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 */
void free_vetor (struct vetor *l);

/**
 * @brief Imprime na tela os elementos de um vetor dinâmico.
 * @param l Ponteiro para o vetor.
 */
void print_vetor (struct vetor *l);

/** @} */ /* fim do grupo vetores */


/**
 * @defgroup operacoes Operações com vetores
 * @brief Operações matemáticas sobre vetores dinâmicos.
 * @{
 */

/**
 * @brief Calcula a norma (módulo) de um vetor.
 * @param v Ponteiro para o vetor.
 * @return Norma de @p v, isto é, a raiz quadrada da soma dos quadrados
 *         de seus elementos.
 */
double norma (struct vetor *v);

/**
 * @brief Calcula o produto interno (escalar) entre dois vetores.
 * @param v Ponteiro para o primeiro vetor.
 * @param u Ponteiro para o segundo vetor.
 * @return Produto interno de @p v e @p u.
 * @retval NAN Se algum ponteiro for NULL ou se os vetores tiverem
 *             tamanhos diferentes (use `isnan()` de `math.h` para testar).
 */
double prodint (struct vetor *v, struct vetor *u);

/** @} */ /* fim do grupo operacoes */


/**
 * @defgroup poligonos Polígonos
 * @brief Funções que trabalham com listas encadeadas de pontos.
 * @{
 */

/**
 * @brief Aloca dinamicamente um novo nó para uma lista de pontos.
 * @param p Ponto que será guardado no nó.
 * @return Ponteiro para o novo nó, com `next` igual a NULL.
 * @note O nó deve ser inserido com insert_last_ponto() e liberado depois
 *       com free_vetor_pontos().
 */
struct element_ponto *new_element_ponto (ponto p);

/**
 * @brief Insere um nó no final de uma lista de pontos.
 * @param l Ponteiro para a lista de pontos.
 * @param novo Nó (criado por new_element_ponto()) que será inserido.
 */
void insert_last_ponto (struct vetor_pontos *l, struct element_ponto *novo);

/**
 * @brief Libera toda a memória ocupada por uma lista de pontos.
 * @param l Ponteiro para a lista de pontos.
 */
void free_vetor_pontos (struct vetor_pontos *l);

/**
 * @brief Imprime na tela os pontos de uma lista.
 * @param l Ponteiro para a lista de pontos.
 */
void print_vetor_pontos (struct vetor_pontos *l);

/**
 * @brief Calcula a área de um polígono a partir de uma lista de vértices.
 *
 * Usa a fórmula do cadarço (Shoelace / fórmula de Gauss) sobre os pontos
 * da lista, na ordem em que aparecem.
 *
 * @warning Os pontos devem estar **ordenados** (no sentido horário ou
 *          anti-horário), formando o contorno do polígono. Com pontos
 *          fora de ordem o resultado será incorreto.
 *
 * @param l Ponteiro para a lista encadeada de pontos (vértices).
 * @return Área do polígono (valor não negativo).
 */
double area_poligono_covexo (struct vetor_pontos *l);

/** @} */ /* fim do grupo poligonos */

#endif /* GEOMETRYLIB_H */
