# Geometrylib

Biblioteca criada comoo projeto final da diciplina de Programação avançada com o objetivo de implementação de funções de geometria.

**Documentação completa:** https://vigabriel1501-cmyk.github.io/geometrylib/

## Como Compilar

inclua o cabeçalho 'geometrylib.h' no seu código e compile linkando a biblioteca 'math.h' com o -lm.

### Disposição geral e Funções da biblioteca:

### Estruturas:
 - estrutura ponto: implementa o par ordenado de um plano cartesiano 2D
 - estrutura element: implementa um elemento dinamicamente alocado que faz parte de uma lista encadeada
 - estrutura vetor: implementa um tipo de vetor dinamico

### Pontos
- função distancia: calcula a distância entre dois pontos
- função ponto_medio: calcula o ponto médio entre dois pontos

### Ângulos
- função graus_para_rad: converte um ângulo de graus para radianos
- função rad_para_graus: converte um ângulo de radianos para graus

### Áreas
- função area_retangulo: calcula a área de um retângulo a partir da base e da altura
- função area_triangulo: calcula a área de um triângulo a partir da base e da altura
- função area_circulo: calcula a área de um círculo a partir do raio

### Perímetros
- função perimetro_retangulo: calcula o perímetro de um retângulo
- função perimetro_triangulo: calcula o perímetro de um triângulo a partir dos três vértices
- função perimetro_circulo: calcula o perímetro de um círculo a partir do raio

### Vetores dinâmicos
- função new_element: aloca dinamicamente um novo nó para um vetor dinâmico
- função insert_first: insere um elemento no início de um vetor dinâmico
- função insert_last: insere um elemento no final de um vetor dinâmico
- função remove_first: remove o primeiro elemento de um vetor dinâmico
- função remove_last: remove o último elemento de um vetor dinâmico
- função remove_by_value: remove o primeiro elemento que possui o valor informado
- função remove_by_index: remove o elemento de uma determinada posição
- função free_vetor: libera a memória ocupada por um vetor dinâmico
- função print_vetor: imprime os elementos de um vetor dinâmico

### Operações com vetores
- função norma: calcula a norma (módulo) de um vetor
- função prodint: calcula o produto interno entre dois vetores (retorna NAN se forem inválidos)

### Polígonos
- função new_element_ponto: aloca dinamicamente um novo nó para uma lista de pontos
- função insert_last_ponto: insere um ponto no final de uma lista de pontos
- função free_vetor_pontos: libera a memória ocupada por uma lista de pontos
- função print_vetor_pontos: imprime os pontos de uma lista
- função area_poligono_covexo: calcula a área de um polígono a partir de uma lista de pontos ordenados

---

## Exemplo de Aplicação Real: Levantamento Topográfico de Terreno

### O Problema
Um engenheiro precisa fazer o levantamento inicial de um terreno rural de formato irregular (pentágono convexo) cujos vértices foram mapeados por coordenadas GPS em metros no plano cartesiano: $A(0, 0)$, $B(60, 0)$, $C(80, 40)$, $D(40, 70)$ e $E(0, 50)$.

Para elaborar o projeto inicial do lote, ele precisa calcular:
1. **A área total do terreno** a partir dos vértices ordenados (usando a fórmula do cadarço);
2. **Os pontos de referência e distâncias** para instalar um portão no ponto médio da frente do lote ($AB$) e medir a diagonal principal ($AC$).

### Solução com a `geometrylib`

```c
#include <stdio.h>
#include "geometrylib.h"

int main(void)
{
    /* 1. Coordenadas dos vértices do terreno em metros (ordem anti-horária) */
    ponto A = {0.0, 0.0};
    ponto B = {60.0, 0.0};
    ponto C = {80.0, 40.0};
    ponto D = {40.0, 70.0};
    ponto E = {0.0, 50.0};

    struct vetor_pontos terreno = {NULL, 0};
    insert_last_ponto(&terreno, new_element_ponto(A));
    insert_last_ponto(&terreno, new_element_ponto(B));
    insert_last_ponto(&terreno, new_element_ponto(C));
    insert_last_ponto(&terreno, new_element_ponto(D));
    insert_last_ponto(&terreno, new_element_ponto(E));

    printf("=== LEVANTAMENTO TOPOGRAFICO DO TERRENO ===\n");
    printf("Vertices mapeados: ");
    print_vetor_pontos(&terreno);

    double area_total = area_poligono_covexo(&terreno);
    printf("Area total do lote: %.2lf m2\n\n", area_total);

    /* 2. Pontos de referência */
    ponto portao = ponto_medio(A, B);
    double frente = distancia(A, B);
    double diagonal = distancia(A, C);

    printf("=== PONTOS E MEDIDAS DE REFERENCIA ===\n");
    printf("Comprimento da frente (AB): %.2lf m\n", frente);
    printf("Localizacao central do portao: (%.2lf, %.2lf)\n", portao.x, portao.y);
    printf("Diagonal principal (AC): %.2lf m\n", diagonal);

    /* Liberação da memória alocada */
    free_vetor_pontos(&terreno);

    return 0;
}
```
### Saída no Terminal

```text
=== LEVANTAMENTO TOPOGRAFICO DO TERRENO ===
Vertices mapeados: P = {(0.00, 0.00) (60.00, 0.00) (80.00, 40.00) (40.00, 70.00) (0.00, 50.00)}
Area total do lote: 4200.00 m2

=== PONTOS E MEDIDAS DE REFERENCIA ===
Comprimento da frente (AB): 60.00 m
Localizacao central do portao: (30.00, 0.00)
Diagonal principal (AC): 89.44 m
```