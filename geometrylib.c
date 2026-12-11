#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "geometrylib.h"


//pontos 

double distancia(ponto p1, ponto p2)
{
    double x = p1.x - p2.x;
    double y = p1.y - p2.y;

    return sqrt(pow(x,2) + pow(y,2));
}

ponto ponto_medio(ponto p1, ponto p2)
{
    ponto PM;

    PM.x = (p1.x + p2.x)/2.0;
    PM.y = (p1.y + p2.y)/2.0;

    return PM;
}

//ângulos

double graus_para_rad (double graus)
{
    return (graus * PI)/180.0;
}

double rad_para_graus(double rad)
{
    return (rad * 180)/PI;
}

//areas

double area_retangulo (double base, double altura)
{
    return base * altura;
}

double area_triangulo (double base, double altura)
{
    return (base * altura)/2;
}

double area_circulo (double raio)
{
    return PI * pow(raio,2);
}

//perimetros

double perimetro_retangulo (double base, double altura)
{
    return 2*(base + altura);
}

double perimetro_triangulo(ponto p1, ponto p2, ponto p3)
{
	return distancia(p1, p2) + distancia(p2, p3) + distancia(p3, p1);

}

double perimetro_circulo (double raio)
{
	return 2 * PI * raio;
}



//vetores

struct element *new_element(double value)

{

	struct element *e = malloc(sizeof(struct element));



	e->value = value;

	e->next = NULL;



	return e;

}



void insert_first(struct vetor *l, struct element *new_element)

{

	new_element->next = l->first;

	l->first = new_element;

	l->n++;



	return;

}



void insert_last(struct vetor *l, struct element *new_element)

{

	struct element *aux = l->first;

	if(aux == NULL)

	{

		l->first = new_element;

		l->n++;

		return;

	}

	while(aux->next != NULL)

		aux = aux->next;

	aux->next = new_element;

	new_element->next = NULL;

	l->n++;

	return;

}



void remove_first(struct vetor *l)

{

	struct element *removido = l->first;

	if(removido == NULL)

		return;

	l->first = removido->next;

	l->n--;

	printf("o elemento de valor '%lf' foi removido com sucesso!\n", removido->value);

	free(removido);

	return;	

}



void remove_last(struct vetor *l)
{
	struct element *removido;
	struct element *anterior = NULL;

	if(l == NULL || l->first == NULL)      
		return;

	removido = l->first;

	while(removido->next != NULL)          
	{
		anterior = removido;
		removido = removido->next;
	}

	if(anterior == NULL)                   
		l->first = NULL;
	else
		anterior->next = NULL;

	printf("o elemento de valor '%lf' foi removido com sucesso!\n", removido->value);
	l->n--;
	free(removido);
}



void remove_by_value(struct vetor *l, double value)
{
	struct element *anterior = NULL;
	struct element *atual;

	if(l == NULL)
		return;

	atual = l->first;

	while(atual != NULL)
	{
		if(atual->value == value)
		{
			if(anterior == NULL)            // era o primeiro nó
				l->first = atual->next;
			else
				anterior->next = atual->next;

			printf("elemento de valor '%lf' removido com sucesso!\n", atual->value);
			l->n--;
			free(atual);
			return;
		}
		anterior = atual;
		atual = atual->next;
	}
}



void remove_by_index(struct vetor *l, int index)

{
	if(index < 0)
	{
		return;
	}

	if(index >= l->n)

	{
		return;
	}



	int i = 0;

	struct element *removido = l->first;

	struct element *anterior = NULL;

	struct element *temp = NULL;



	if(i == index)

	{

		l->first = removido->next;

		temp = removido;

		l->n--;

		printf("elemento de posição '%d' com valor '%lf' foi removido com sucesso!\n", i, removido->value);

		free(temp);

		return;



	}

	while(i < index)

	{

		anterior = removido;

		removido = removido->next;

		i++;

	}

	anterior->next = removido->next;

	temp = removido;

	printf("elemento de posição '%d' com valor '%lf' foi removido com sucesso!\n", i, removido->value);

	free(temp);	

	l->n--;

	return;

}



void free_vetor(struct vetor *l)

{


	if(l == NULL)
		return;


	struct element *atual = l->first;

	struct element *temp = NULL;




	while(atual != NULL)

	{

		temp = atual->next;

		free(atual);

		atual = temp;

		l->n--;

	}

	l->first = NULL;

	return;

}

void print_vetor(struct vetor *l)
{
	struct element *aux;
	aux = l->first;

	printf("L = {");
	while(aux != NULL)
	{
		printf("%.2lf", aux->value);
		if(aux->next != NULL)
			printf(" ");
		aux = aux->next;

	}
	printf("}\n");
}

double norma(struct vetor *v) // norma de um vetor
{
	int i = 0;
	double s = 0.0;
    struct element *p = v->first;
	while (i < v->n)
	{

		s = s + pow(p->value,2);
        p = p->next;
		i++;
	}
	return sqrt(s);
}

double prodint(struct vetor *v, struct vetor *u) // produto interno entre vetores 
{
	if (v == NULL || u == NULL || v->n != u->n)
	{
		printf("ERRO: vetores de tamanhos diferentes!\n");
		return NAN;
	}


	int i = 0;
	double s = 0.0;
    struct element *p = v->first;
    struct element *q = u->first;
     
	while (i < v->n)
	{
		s = s + p->value * q->value;
        p = p->next;
        q = q->next;
		i++;
	}
	return s;
}




