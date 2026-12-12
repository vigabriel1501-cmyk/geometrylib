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

