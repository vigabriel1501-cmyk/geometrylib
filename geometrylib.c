#include <stdio.h>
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
    return (base * altura)/2;4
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