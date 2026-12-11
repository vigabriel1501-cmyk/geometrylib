
// geometrylib.h
// biblioteca criada como projeto da terceira unidade da matéria de programação avançada
// essa biblioteca tem como objetivo a implementação de funções básicas e essenciais de geometria



#ifndef GEOMETRYLIB_H
#define GEOMETRYLIB_H

#define PI 3.14159265358979323846

typedef struct{
    double x;
    double y;
} ponto;

struct element      //structs de lista encadeada para implementar vetores
{
	double value;
	struct element *next;
};



struct vetor
{
	struct element *first;
	int n;
};


			/* FUNÇÕES DE NIVEL BÁSICO */

//1 ponto 
//descrição: funções que fazem operações com dados do tipo 'ponto' implementado na biblioteca.

//calcula a distância entre dois pontos passados
double distancia (ponto p1, ponto p2);

//calcula o ponto médio entre dois pontos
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
double perimetro_triangulo(ponto p1, ponto p2, ponto p3);
double perimetro_circulo (double raio);


//Funções focadas em vetores

struct element *new_element(double value);
void insert_first(struct vetor *l, struct element *new_element);
void insert_last(struct vetor *l, struct element *new_element);
void remove_first(struct vetor *l);
void remove_last(struct vetor *l);
void remove_by_value(struct vetor *l, double value);
void remove_by_index(struct vetor *l, int index);
void free_vetor(struct vetor *l);
void print_vetor(struct vetor *l);

//operações

double norma(struct vetor *v);
double prodint(struct vetor *v, struct vetor *u); // produto interno entre vetores 


#endif
