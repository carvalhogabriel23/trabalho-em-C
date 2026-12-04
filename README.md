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

[Diagrama sem nome.drawio](https://github.com/user-attachments/files/35842934/Diagrama.sem.nome.drawio)
 <mxfile host="app.diagrams.net">
  <diagram name="Página-1" id="N7Vg12dXfnR3Qwif9zam">
    <mxGraphModel grid="1" page="1" gridSize="10" guides="1" tooltips="1" connect="1" arrows="1" fold="1" pageScale="1" pageWidth="827" pageHeight="1169" math="0" shadow="0">
      <root>
        <mxCell id="0" />
        <mxCell id="1" parent="0" />
        <mxCell id="xER6JK1uceAlRtzSjiYx-11" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-8">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-12" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.25;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-9">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-13" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.75;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-10">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-17" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.5;exitY=1;exitDx=0;exitDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-15">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-18" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0;exitY=1;exitDx=0;exitDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;">
          <mxGeometry relative="1" as="geometry">
            <Array as="points">
              <mxPoint x="-300" y="340" />
              <mxPoint x="-400" y="340" />
            </Array>
            <mxPoint x="-400" y="420" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-22" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=1;exitY=0.5;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-19">
          <mxGeometry relative="1" x="0.003" as="geometry">
            <Array as="points">
              <mxPoint x="-180" y="280" />
              <mxPoint x="-50" y="280" />
              <mxPoint x="-50" y="450" />
            </Array>
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-23" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-1" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=1;exitY=0.5;exitDx=0;exitDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;entryX=0;entryY=0.5;entryDx=0;entryDy=0;" target="xER6JK1uceAlRtzSjiYx-7">
          <mxGeometry relative="1" as="geometry">
            <mxPoint x="-50" y="240" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-1" parent="1" style="rounded=0;whiteSpace=wrap;html=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="VISITANTES" vertex="1">
          <mxGeometry height="60" width="120" x="-300" y="230" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-33" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-2" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-1">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-34" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-2" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.5;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-28">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-37" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-2" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-36">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-2" parent="1" style="rounded=0;whiteSpace=wrap;html=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="PARQUE DIVERSÕES" vertex="1">
          <mxGeometry height="60" width="120" x="300" y="50" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-26" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-7" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;">
          <mxGeometry relative="1" as="geometry">
            <mxPoint x="300" y="260" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-7" parent="1" style="rhombus;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#E8C36A;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#FFF6E0;" value="BRINCA" vertex="1">
          <mxGeometry height="100" width="120" x="20" y="180" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-8" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="id_visitante" vertex="1">
          <mxGeometry height="60" width="110" x="-468" y="270" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-9" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="nome&amp;nbsp;" vertex="1">
          <mxGeometry height="60" width="110" x="-340" y="390" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-10" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="email" vertex="1">
          <mxGeometry height="60" width="110" x="-150" y="340" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-15" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="cpf" vertex="1">
          <mxGeometry height="60" width="110" x="-230" y="440" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-16" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="telefone" vertex="1">
          <mxGeometry height="60" width="110" x="-450" y="420" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-19" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="data nascimento" vertex="1">
          <mxGeometry height="60" width="110" x="-90" y="450" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-54" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-28" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-53">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-55" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-28" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.25;exitY=1;exitDx=0;exitDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;">
          <mxGeometry relative="1" as="geometry">
            <mxPoint x="300" y="430" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-59" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-28" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.5;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-57">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-60" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-28" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=1;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-58">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-28" parent="1" style="rounded=0;whiteSpace=wrap;html=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="BRINQUEDO" vertex="1">
          <mxGeometry height="60" width="120" x="300" y="230" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-30" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="id_funcionario" vertex="1">
          <mxGeometry height="60" width="110" x="860" y="350" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-31" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="nome&amp;nbsp;" vertex="1">
          <mxGeometry height="60" width="110" x="670" y="320" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-32" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="cargo" vertex="1">
          <mxGeometry height="60" width="110" x="740" y="390" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-38" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0;exitY=0.75;exitDx=0;exitDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-31">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-39" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.25;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-32">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-41" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=0.75;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-30">
          <mxGeometry relative="1" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-44" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;entryX=1;entryY=0.5;entryDx=0;entryDy=0;" target="xER6JK1uceAlRtzSjiYx-28">
          <mxGeometry relative="1" as="geometry">
            <mxPoint x="430" y="260" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-47" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=1;exitY=1;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-46">
          <mxGeometry relative="1" as="geometry">
            <Array as="points">
              <mxPoint x="947" y="350" />
              <mxPoint x="985" y="350" />
            </Array>
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-49" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;exitX=1;exitY=0.75;exitDx=0;exitDy=0;entryX=0.5;entryY=0;entryDx=0;entryDy=0;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;" target="xER6JK1uceAlRtzSjiYx-45">
          <mxGeometry relative="1" as="geometry">
            <Array as="points">
              <mxPoint x="947" y="320" />
              <mxPoint x="1105" y="320" />
            </Array>
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-52" edge="1" parent="1" source="xER6JK1uceAlRtzSjiYx-36" style="edgeStyle=orthogonalEdgeStyle;rounded=1;orthogonalLoop=1;jettySize=auto;html=1;strokeColor=#8A94A6;strokeWidth=1.25;fontSize=11;fontColor=#5A626E;defaultLabelBackgroundColor=page;labelPadding=0 4;startSize=8;endArrow=blockThin;endFill=1;endSize=7;">
          <mxGeometry relative="1" as="geometry">
            <mxPoint x="1040" y="280" as="targetPoint" />
          </mxGeometry>
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-36" parent="1" style="rounded=0;whiteSpace=wrap;html=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="FUNCIONARIO" vertex="1">
          <mxGeometry height="60" width="120" x="827" y="230" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-43" parent="1" style="rhombus;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#E8C36A;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#FFF6E0;" value="FAZ A MANUTENÇAO" vertex="1">
          <mxGeometry height="110" width="130" x="500" y="210" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-45" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="salario" vertex="1">
          <mxGeometry height="60" width="110" x="1050" y="400" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-46" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="turno" vertex="1">
          <mxGeometry height="60" width="110" x="930" y="420" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-51" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="cpf" vertex="1">
          <mxGeometry height="60" width="110" x="1040" y="250" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-53" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="id_brinquedo" vertex="1">
          <mxGeometry height="60" width="110" x="180" y="320" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-56" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="nome_brinquedo" vertex="1">
          <mxGeometry height="60" width="110" x="250" y="430" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-57" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="data manutenção" vertex="1">
          <mxGeometry height="60" width="110" x="320" y="370" as="geometry" />
        </mxCell>
        <mxCell id="xER6JK1uceAlRtzSjiYx-58" parent="1" style="ellipse;whiteSpace=wrap;html=1;shapeInside=1;strokeColor=#9DB8F2;strokeWidth=1;fontSize=13;fontColor=#1B1F24;fillColor=#EEF4FF;" value="funcionario_MAN" vertex="1">
          <mxGeometry height="60" width="110" x="420" y="430" as="geometry" />
        </mxCell>
      </root>
    </mxGraphModel>
  </diagram>
</mxfile>

