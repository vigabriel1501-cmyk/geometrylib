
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


//1 ponto 
//descrição: funções que fazem operações com dados do tipo 'ponto' implementado na biblioteca.

double distancia (ponto p1, ponto p2);
ponto ponto_medio (ponto p1, ponto p2);

//2 ângulos 
//descrição: funções que realizam converções de valores de angulos 

double graus_para_rad (double graus);
double rad_para_graus (double rad);

//3 áreas

double area_retangulo (double base, double altura);
double area_triangulo (double base, double altura);
double area_circulo (double raio);

//4 perimetros

double perimetro_retangulo (double base, double altura);

//Funções essenciais 
//Funções focadas em distancia


#endif
