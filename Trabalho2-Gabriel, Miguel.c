#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

struct Atracoes {
    char brinquedos [20];
    char nome [30];
};
void construcao(struct Atracoes *atracoes) {
    fflush(stdin);
    printf("Digite o tipo de atra��o que ser� constru�da\n");
    fgets(atracoes->brinquedos, 20, stdin);
    fflush(stdin);
    printf("D� um nome a atra��o\n");
    fgets(atracoes->nome, 30, stdin);
    fflush(stdin);
    printf("\n");
}

int ingresso;
void ingressos() {
    printf("Escolha o valor do ingresso\n");
    scanf("%d", &ingresso);
    printf("O valor de cada ingresso � %d\n", ingresso);
}

void menu(struct Atracoes *atracoes) {
    printf("%s, %s\n", atracoes->brinquedos, atracoes->nome);
}

void mapa() {
    printf(" ________________________\n");
    printf("|                        |\n");
    printf("|    2------|-----4      |\n");
    printf("|           |            |\n");
    printf("|           |---------3  |\n");
    printf("| 1---------|            |\n");
    printf("|           |            |\n");
    printf("|           0            |\n");
    printf(" --------|||||||--------- \n");
    printf("\n", "Você está no 0");
}
int pontos = 0;
void jogar(struct Atracoes *atracoes) {
    printf("Voc� foi no(a) %s\nVoc� gannhou 5 pontos!\n", atracoes->nome);
    pontos = pontos + 5;
    printf("Total de pontos: %d\n", pontos);
}

void encerrar(int visitante, int ingresso) {
    int vingresso = ingresso * visitante;
    printf("Dinheiro ganho com os ingressos hoje: %d\n", vingresso);
    printf("Dinheiro ganho com os pontos: %d\n", pontos * 20);
    int manutencao = 20000;
    printf("Custo de manuten��o do parque: %d\n", manutencao);
    int funcionarios = 30000;
    printf("Custo dos funcion�rios: %d\n", funcionarios);
    int total = vingresso + (pontos*20) - (manutencao + funcionarios);
    if (ingresso >= 151 && total > -1) {
        printf("A satisfa��o das pessoas � baixa, 1 estrela\nVoc� perdeu\n");
    }
    else if (ingresso <= 150 && ingresso >= 41 && total > -1) {
        printf("A satisfa��o das pessoas � mediana, 3 estrelas\nVoc� ganhou\n");
    }
    else if (ingresso <= 40 && total > -1) {
        printf("A satisfa��o das pessoas � excelente! 5 estrelas\nVoc� ganhou\n");
    }
    else {
        printf("Voc� perdeu por endividamento\n");
    }
}

int visitante;
void visitantes() {
    srand(time(NULL));
    visitante = rand() % 2000 + 500;
    printf("|-----------Temos %d visitantes hoje------------|\n", visitante);
}

int main() {
    setlocale(LC_ALL, "");
    struct Atracoes atracoes1;
    struct Atracoes atracoes2;
    struct Atracoes atracoes3;
    struct Atracoes atracoes4;

    int i = 0;
    printf("|-------------------MONTE SEU PARQUE--------------------|\n");
    printf("|-----DIGITE OS N�MEROS PARA AS RESPECTIVAS FUN��ES-----|\n");
    while(i == 0) {
        int opcao;
        printf("1.Construir o parque\n2.Valor dos ingresso\n3.Abrir o parque\n");
        scanf("%d", &opcao);
        if (opcao == 1) {
            printf("Voc� construir� 4 atra��es\n");
            construcao(&atracoes1);
            construcao(&atracoes2);
            construcao(&atracoes3);
            construcao(&atracoes4);
            printf("As atra��es foram constru�das\n");
        }
        else if (opcao == 2) {
            ingressos();
        }
        else if (opcao == 3) {
            i = i+1;
            printf("|---------------Bem vindo ao parque---------------|\n");
            printf("|--Digite os n�meros para as respectivas fun��es--|\n");
            visitantes();
            int opcao2;
            while(1) {
                printf("1.Menu\n2.Mapa\n3.Ir para as atra��es\n4.Encerrar o dia");
                scanf("%d", &opcao2);
                if (opcao2 == 1) {
                    printf("nossas principais atra��es s�o:\n");
                    menu(&atracoes1);
                    menu(&atracoes2);
                    menu(&atracoes3);
                    menu(&atracoes4);
                }
                else if (opcao2 == 2) {
                    mapa();
                }
                else if (opcao2 == 3) {
                    mapa();
                    int o;
                    printf("Para qual atra��o deseja ir?");
                    scanf("%d", &o);
                    if (o == 1) {
                        jogar(&atracoes1);
                    }
                    else if (o == 2) {
                        jogar(&atracoes2);
                    }
                    else if (o == 3) {
                        jogar(&atracoes3);
                    }
                    else if (o == 4) {
                        jogar(&atracoes4);
                    }
                }
                else if (opcao2 == 4) {
                    encerrar(visitante, ingresso);
                    return 0;

                }
                else {
                    printf("\nEsta opção não existe");
                }
            }



        }
        else {
            printf("\nesta opção não existe");
        }

    }
}
