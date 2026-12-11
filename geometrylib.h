
/**  @file geometrylib.h
 * @brief Biblioteca criada como projeto da terceira unidade da matéria de programação avançada
 * @brief biblioteca tem como objetivo a implementação de funções básicas e essenciais de geometria
 * @author Victor Gabriel	
*/


#ifndef GEOMETRYLIB_H
#define GEOMETRYLIB_H

#define PI 3.14159265358979323846

/**
 * @brief estrutura que define o tipo ponto 2D em um plano cartesiano
* segue a seguinte formatação:
* ponto p = {a, b};
*/

typedef struct{
    double x; /**<coredenada do eixo X */
    double y; /**<cordenada do eixo Y */
} ponto;


/**
 * @brief structs de lista encadeada para implementar vetores vetores dinamicos
 */

struct element      
{
	double value; /**< valor do elemento na lista encadeada */
	struct element *next; /**<ponteiro que aponta para o proximo elemento */
};


/**
 * @brief vetor implementado dinamicamente
 */

struct vetor
{
	struct element *first; /*< ponteiro que aponta para o primeiro elemento da lista*/
	int n; /**< variável do tipo inteiro que diz a quantidade de elementos do vetor */
};


			/**  FUNÇÕES ESSENCIAIS */

//1 ponto 
//descrição: funções que fazem operações com dados do tipo 'ponto' implementado na biblioteca.

/**
 * @brief Função que calcula a distancia entre dois pontos
 * @param p1 variável do tipo ponto
 * @param p2 variável do tipo ponto
 * 
 * @return retorna a distancia (do tipo double) entre os dois pontos
 */
double distancia (ponto p1, ponto p2);

/**
 * @brief calcula o ponto médio entre dois pontos
 * 
 * @param p1 variavel do tipo ponto 
 * @param p2 variavel do tipo ponto
 * 
 * @return retorna uma estrutura do tipo ponto que armazena o ponto médio
 *  
 */
ponto ponto_medio (ponto p1, ponto p2);

//2 ângulos 
//descrição: funções que realizam converções de valores de angulos 

//conversão de graus para radianos 
double graus_para_rad (double graus);

//conversão de radianos para graus 
double rad_para_graus (double rad);

//3 áreas

//calcula a área de um retangulo
double area_retangulo (double base, double altura);

//calcula a área de um triangul0
double area_triangulo (double base, double altura);

//calcula a área do circulo
double area_circulo (double raio);

//4 perimetros

//calcula o perimetro de um retangulo
double perimetro_retangulo (double base, double altura);

//calcula o perimetro de um triangulo
double perimetro_triangulo(ponto p1, ponto p2, ponto p3);

//calcula o perimetro do circulo
double perimetro_circulo (double raio);


//Funções focadas em vetores
//implementação de vetores dinamicos apartir de lista encadeada

//cria um novo elemento dinamico para o vetor 
struct element *new_element(double value);

//insere o elemento no inicio 
void insert_first(struct vetor *l, struct element *new_element);

//insere o elemento ao final do vetor
void insert_last(struct vetor *l, struct element *new_element);

//remove o primeiro elemento do vetor
void remove_first(struct vetor *l);

//remove o último elemento do vetor
void remove_last(struct vetor *l);

//recebe um valor procura ele no vetor, se ele estiver presente, é removido.
void remove_by_value(struct vetor *l, double value);

//recebe um indice (posição da lista) e remove o elemento referente a posição
void remove_by_index(struct vetor *l, int index);

//recebe o endereço de um vetor e libera a memória de cada elemento e, consequentemente, o vetor todo
void free_vetor(struct vetor *l);

//imprime o vetor 
void print_vetor(struct vetor *l);

//operações
//operações utilizando vetoress dinamicos


//função que calcula a norma entre dois vetores
double norma(struct vetor *v);

// produto interno entre vetores 
double prodint(struct vetor *v, struct vetor *u); 


#endif /* GEOMETRYLIB_H */
