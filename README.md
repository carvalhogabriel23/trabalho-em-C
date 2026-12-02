# trabalho-em-C
### Trabalho em C - Gabriel e Miguel
<p align="center"><strong>Este projeto foi desenvolvido por Gabriel e Miguel como um simulador de parque de diversões</strong></p>

Este projeto é um simulador de um parque de diversões, onde você constrói suas próprias atrações, dando nome e o que elas são, o valor dos ingressos
e então abrir o parque, onde você pode ver o mapa, visitar as atrações para ganhar pontos, assim ganhando mais dinheiro e o objetivo no final do dia
é você ter juntado dinheiro o suficiente para manter o parque funcionando, ao mesmo tempo que tenta manter os visitantes satisfeitos, contando com os
gastos de pagamento dos funcionários e manutenção das atrações, com o número de visitantes sendo aleatório.

**Temos 2 arquivos, C e SQL**

# C
## Como fizemos a parte de C:
**Cada função:**
1. struct: criamos uma struct para que possamos armazenar o nome e o tipo(ex: montanha russa, roda gigante) de cada atração;
2. void construcao: é a função responsável por armazenar o nome e o tipo de cada atração, usamos fgets, pois são vetores char
   utilizamos de um ponteiro para indicar que o valor das variáveis da struct seriam alteradas;
3. void ingressos: é uma função responsável unicamente por armazenar o valor de cada ingresso, sendo usada mais pra frente para o cálculo de renda,
   fizemos a variável ingressos fora do void para que seja uma variável global, pois iriamos usar este valor em outra função;
5. void menu: é a função unicamente responsável por listar o nome das atrações e seus tipos, usamos de um ponteiro para exibir as variáveis da struct;
6. void mapa: é uma função responsável por exibir o mapa do jogo, utilizamos de vários printf e usamos apenas caracteres do declado, "|" e "-" para as
   estradas e limites, junto de "_", e números para indicar as localizações, 0 é o lugar em que você está e "1", "2", "3", "4 "são indicadores das atrações;
7. void jogar: é a função responsável por fazer você visitar as atrações, em que ela escreve a atração na tela e adiciona 5 na variável pontos declarada
   fora da função e exibe os pontos atuais;
8. void encerrar: é a função responsável por encerrar o jogo, onde o cálculo do dinheiro total é realizado, calculando o valor obtido com os ingressos
   (visitantes * ingressos), o valor ganho com os pontos da função jogos, onde cada ponto corresponde a 20 moedas e os gastos com o salário dos funcionários
   (30000) e manutenção do parque (20000), o programa soma os valores ganhos com os pontos e ingressos e subtrai pelos gastos com funcionários e manutenção,
   dependendo do quanto você conseguiu no dia e no quão caro são os ingressos, a satisfação das pessoas pode ser excelente, mediana ou ruim, se o ingresso
   foi menor ou igual a 40, a satisfação é exclelente, menor ou igual a 150 e maior do que 40, a satisfação será mediana e se for maior do que 150, a satisfação
   será ruim, você só ganha o jogo se a satisfação for mediana ou excelente, junto de não ter ficado endividado;
