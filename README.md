Nome: Renan Souza Morais R.A. 2223202811
Atividade da Disciplina de "Estrutura de Dados"
Exercícios Vetores

Observação: "Meu primeiro contato pessoal com GitHub, peço perdão pela falta de jeito"

1. Encontrando Produtos Complementares em um Carrinho de Compras

Você está desenvolvendo um sistema de e-commerce que permite aos usuários adicionar
produtos a um carrinho de compras. Foi solicitado implementar uma recomendação de produtos
complementares. Para isso, você precisa encontrar dois produtos no carrinho de compras que,
juntos, somem a um valor específico, como um desconto ou uma promoção.
Dada uma lista de preços de produtos no carrinho de compras e um valor alvo (por exemplo, um
valor de desconto), encontre dois produtos cujos preços somem ao valor alvo. Retorne os índices
desses dois produtos.
Exemplo: Suponha que você tenha a lista de preços [10, 20, 35, 50, 75] e o valor alvo 55. A
solução correta seria retornar os índices [1, 3] porque 20 + 35 = 55.

2. Análise de Popularidade de Músicas com Soma de Reproduções Consecutivas

Contexto: Você trabalha em uma empresa que gerencia um sistema de streaming de música. Uma das
análises que você precisa fazer é identificar as músicas mais populares com base no número de
reproduções em dias consecutivos. Isso pode ajudar a entender quais músicas estão ganhando
popularidade rapidamente e ajustar as recomendações para os usuários.
Problema: Dada uma lista de reproduções diárias de uma música, encontre o par de dias consecutivos
que tem a maior soma de reproduções e retorne essa soma. Isso pode indicar um aumento
significativo na popularidade da música.
Exemplo: Suponha que você tenha a lista de reproduções diárias [120, 150, 80, 200, 300, 250]. A
maior soma de reproduções consecutivas é 550, que é a soma das reproduções nos dias 300 e 250.

3. Avaliação de Desempenho dos Funcionários

Contexto: Você trabalha no departamento de Recursos Humanos de uma empresa. A empresa realiza avaliações de
desempenho dos funcionários em três categorias: produtividade, qualidade do trabalho e pontualidade. Cada
funcionário recebe uma nota em cada categoria. A tarefa é comparar as notas de dois funcionários e determinar
quem teve o melhor desempenho em cada categoria.
Problema: Dadas as notas de desempenho de dois funcionários em três categorias, compare as notas e atribua
pontos com base nas seguintes regras:
◦ Se a nota do Funcionário A em uma categoria for maior que a do Funcionário B, o Funcionário A recebe 1 ponto.
◦ Se a nota do Funcionário B em uma categoria for maior que a do Funcionário A, o Funcionário B recebe 1 ponto.
◦ Se as notas forem iguais, nenhum ponto é atribuído.
Você deve calcular e retornar os pontos de ambos os funcionários.

4. Avaliação de Desempenho dos Funcionários

Exemplo: Se as notas do Funcionário A forem [8, 7, 9] e as notas do Funcionário B forem [6, 7,
10], a comparação seria:
Categoria 1: Funcionário A (8) vs Funcionário B (6) -> Funcionário A ganha 1 ponto.
Categoria 2: Funcionário A (7) vs Funcionário B (7) -> Nenhum ponto.
Categoria 3: Funcionário A (9) vs Funcionário B (10) -> Funcionário B ganha 1 ponto.
Resultado: Funcionário A 1 ponto, Funcionário B 1 ponto

5. Contagem de vogais e consoantes

Dada uma string s, escreva um programa que conte o número de vogais e consoantes presentes na
string; Considere apenas letras minúsculas do alfabeto, ignorando espaços, números ou caracteres
especiais.
Entrada: String s (1 ≤ |s| ≤ 50), onde |s| é o comprimento da string.
Saída: Dois números inteiros, representando o número de vogais e o número de consoantes na string,
respectivamente
Exemplo: Caso entre com o texto “ola, mundo", deverá aparecer: 4 4, pois são 4 vogais e 4 consoantes
Não use funções da biblioteca string.h, use somente estrutura de condição e laços de repetição


6.
1. Declare um vetor de inteiros e apresente os valores de trás para frente;
2. Declare um vetor de inteiros com números aleatórios e apresente somente números acima de
5; Declare um vetor de char com seu sobrenome e exiba somente letras alternadas, por
exemplo, caparroz, irá exibir: cpro
3. Declare um vetor de inteiros com idades e exiba somente números impares
