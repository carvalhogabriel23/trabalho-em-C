# Trabalho final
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
   
4. void menu: é a função unicamente responsável por listar o nome das atrações e seus tipos, usamos de um ponteiro para exibir as variáveis da struct;

5. void mapa: é uma função responsável por exibir o mapa do jogo, utilizamos de vários printf e usamos apenas caracteres do declado, "|" e "-" para as
   estradas e limites, junto de "_", e números para indicar as localizações, 0 é o lugar em que você está e "1", "2", "3", "4 "são indicadores das atrações;
   
6. void jogar: é a função responsável por fazer você visitar as atrações, em que ela escreve a atração na tela e adiciona 5 na variável pontos declarada
   fora da função e exibe os pontos atuais;
   
7.void encerrar: é a função responsável por encerrar o jogo, onde o cálculo do dinheiro total é realizado, calculando o valor obtido com os ingressos
   (visitantes * ingressos), o valor ganho com os pontos da função jogos, onde cada ponto corresponde a 20 moedas e os gastos com o salário dos funcionários
   (30000) e manutenção do parque (20000), o programa soma os valores ganhos com os pontos e ingressos e subtrai pelos gastos com funcionários e manutenção,
   dependendo do quanto você conseguiu no dia e no quão caro são os ingressos, a satisfação das pessoas pode ser excelente, mediana ou ruim, se o ingresso
   foi menor ou igual a 40, a satisfação é exclelente, menor ou igual a 150 e maior do que 40, a satisfação será mediana e se for maior do que 150, a satisfação
   será ruim, você só ganha o jogo se a satisfação for mediana ou excelente, junto de não ter ficado endividado;

   <img width="907" height="447" alt="image" src="https://github.com/user-attachments/assets/80ffe4b2-85d2-42fd-a895-f5cdec16e676" />

8.void visitantes: serve apenas para fazer com que o número de visitantes do parque seja aleatório, podendo chegar em até 2000


**No int main**

   .Primeiramente fizemos 4 separações para a struct atrações, sendo elas as: atracoes1, 2, 3 e 4, também criamos a variável "i" com valor 0 que vai servir
   mais pra frente para interromper um while;
   
   .Criamos um while, em que se o valor de "i" não for igual a 0 ele irá parar, dentro deste while, criamos a variável opcao para a seleção de função no menu          e colocamos as condições;

   1. se a variável opcao foi igual a 1, o programa chamará a função de construcao para cada divisão da struct atracoes, para as 4 atrações do jogo serem criadas;
      
   2. se opcao foi igual a 2, o programa chamará a função ingressos, para definir o valor dos ingressos;
      
   3. se opcao for igual a 3, o programa vai alterar o valor de "i" para 1, assim encerrando o while e também, criando um while(1), que vai abrir um novo menu         interatvo, vai criar uma nova variável opcao2, que vai servir para a seleção desse novo menu, em que:
      
      -> Se opcao2 for igual a 1, ele exibirá o menu, mostrando o nome e o que é cada atração;
      
      -> Se opcao2 for igual a 2, o programa exibirá o mapa do parque;
      
      -> Se opcao2 for igual a 3, o programa vai chamar a função mapa, criar uma nova variável "o" e pedir para você digitar a atração correspondente ao número no          mapa;
      
         -> Se "o" for igual a 1, ele chamará a função jogar com as informações(apenas para exibir o nome) da atracoes1, se for igual a 2 vai ser da atracoes2 e               assim por diante;
      
      -> se opcao2 for igual a 4, o programa chamará a função encerrar com o nome de 2 variáveis globais utilizadas entre parênteses, pois se não tiver vai dar           erro de poucos argumentos dentro dos parênteses e vai encerrar o programa com o return 0;
      
   4. se um número não correspondente a uma função for digitado o programa exibirá a mensagem "Esta opção não existe" e continuará repitindo o while.

      ## Código funcionando abaixo:

      <img width="687" height="687" alt="image" src="https://github.com/user-attachments/assets/7a80488d-5273-4789-bbd8-a8f59c09e820" />


# Esquema para o banco de dados no draw.io

<img width="999" height="297" alt="Captura de tela 2026-12-03 215240" src="https://github.com/user-attachments/assets/760b8eff-eced-4b83-9cbf-a2809b1fc3ff" />


# SQL
## Explicando o código em SQL
O banco de dados foi feito pensando no código em C, tendo um tema de parque de diversões

**Tabelas**
1. parquedediversoes: esta tabela foi onde criamos todas as variáveis sobre o parque ao todo, como o id do parque, nome do parque, preço dos ingressos, etc;
2. 
   <img width="404" height="139" alt="image" src="https://github.com/user-attachments/assets/c5add475-96cc-43ed-955b-0542337338b3" />

2.cadastrovisitante: esta tabela foi onde crimos as variáveis que armazenariam os dados dos visitantes do parque, dando um id para eles, armazenando nome, cpf e outras informações;

<img width="389" height="139" alt="image" src="https://github.com/user-attachments/assets/592fda5e-d43c-468b-9d76-a9b43ce95574" />

3.funcionarios: esta tabela é onde armazenamos as informações dos funcionários, como nome(chave estrangeira usada na próxima tabela, sendo especificada como UNIQUE, pois é uma foreing key e se não for especificada como unique, o código da erro de mismatch), id, cargo e turno;

<img width="384" height="147" alt="image" src="https://github.com/user-attachments/assets/e92ce1b0-af92-4ed2-989e-38f2e0de5feb" />

4.manutencao: esta tabela é a responsável por armazenar os dados da ultima manutenção feita no parque, como o brinquedo averiguado, a pessoa(uma foreing key) que fez, e a data em que foi realizada;

<img width="557" height="124" alt="image" src="https://github.com/user-attachments/assets/b1623364-ac57-420d-bf99-5d3a528f0b3d" />

**Comandos**
1.insert: nos insert, colocamos cada informação de cada tabela, criando no total 5 visitantes e 5 funcionários, além de preencher as informações das outras tabelas

<img width="895" height="329" alt="image" src="https://github.com/user-attachments/assets/bd1a2349-3af2-4b99-8de1-15ae22f91dc5" />

2.select * from: colocamos 4 select from para cada tabela ser exibida;

<img width="287" height="66" alt="image" src="https://github.com/user-attachments/assets/fa1967e6-f002-4707-919a-c35a08bfbb77" />

3.update: fizemos um update na tabela parquedediversoes para alterar o valor dos ingressos de 30 para 40.50;

<img width="222" height="54" alt="image" src="https://github.com/user-attachments/assets/fcb244b6-689a-4637-858c-323d52c360ca" />

4.delete: deletamos o registro na tabela funcionários onde o id era 4, ou seja, o gilberto;

<img width="250" height="35" alt="image" src="https://github.com/user-attachments/assets/3ccd4ba7-79f5-403f-b718-3fe2b97533c9" />

5: select * from especificado: fizemos um select * from para que apenas na tabela funcionarios, os funcionários com o cargo de Operador de brinquedos/manutenção fossem exibidos;

<img width="627" height="23" alt="image" src="https://github.com/user-attachments/assets/f80ac54f-7b91-43d1-88d8-c412e02c6de8" />









