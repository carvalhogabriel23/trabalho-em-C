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
    printf("Digite a atração que será construída\n");
    fgets(atracoes->brinquedos, 20, stdin);
    fflush(stdin);
    printf("Dê um nome a atração\n");
    fgets(atracoes->nome, 30, stdin);
    fflush(stdin);
    printf("\n");
}

int ingresso;
void ingressos() {
    printf("Escolha o valor do ingresso\n");
    scanf("%d", &ingresso);
    printf("O valor de cada ingresso é %d\n", ingresso);
}

void menu(struct Atracoes *atracoes) {
    printf("%s%s\n", atracoes->brinquedos, atracoes->nome);
}

void mapa() {
    printf(" ________________________\n");
    printf("|                        |\n");
    printf("|    2------|-----4      |\n");
    printf("|           |            |\n");
    printf("|           |---------3  |\n");
    printf("| 1---------|            |\n");
    printf("|           |            |\n");
    printf("|           0 <--Você    |\n");
    printf(" --------|||||||--------- \n");
}
int pontos = 0;
void jogar(struct Atracoes *atracoes) {
    printf("Você foi no(a) %s\nVocê gannhou 5 pontos!\n", atracoes->nome);
    pontos = pontos + 5;
    printf("Total de pontos: %d\n", pontos);
}

void encerrar(int visitante, int ingresso) {
    int vingresso = ingresso * visitante;
    printf("Dinheiro ganho com os ingressos hoje: %d\n", vingresso);
    printf("Dinheiro ganho com os pontos: %d\n", pontos * 20);
    int manutencao = 20000;
    printf("Custo de manutenção do parque: %d\n", manutencao);
    int funcionarios = 30000;
    printf("Custo dos funcionários: %d\n", funcionarios);
    int total = vingresso + (pontos*20) - (manutencao + funcionarios);
    if (ingresso >= 151 && total > -1) {
        printf("A satisfação das pessoas é baixa, 1 estrela\nVocê perdeu\n");
    }
    else if (ingresso <= 150 && ingresso >= 41 && total > -1) {
        printf("A satisfação das pessoas é mediana, 3 estrelas\nVocê ganhou\n");
    }
    else if (ingresso <= 40 && total > -1) {
        printf("A satisfação das pessoas é excelente! 5 estrelas\nVocê ganhou\n");
    }
    else {
        printf("Você perdeu por endividamento\n");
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
    printf("|-----DIGITE OS NÚMEROS PARA AS RESPECTIVAS FUNÇÕES-----|\n");
    while(i == 0) {
        int opcao;
        printf("1.Construir o parque\n2.Valor dos ingresso\n3.Abrir o parque\n");
        scanf("%d", &opcao);
        if (opcao == 1) {
            printf("Você construirá 4 atrações\n");
            construcao(&atracoes1);
            construcao(&atracoes2);
            construcao(&atracoes3);
            construcao(&atracoes4);
            printf("As atrações foram construídas\n");
        }
        else if (opcao == 2) {
            ingressos();
        }
        else if (opcao == 3) {
            i = i+1;
            printf("|---------------Bem vindo ao parque---------------|\n");
            printf("|--Digite os números para as respectivas funções--|\n");
            visitantes();
            int opcao2;
            while(1) {
                printf("1.Menu\n2.Mapa\n3.Ir para as atrações\n4.Encerrar o dia");
                scanf("%d", &opcao2);
                if (opcao2 == 1) {
                    printf("nossas principais atrações são:\n");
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
                    printf("Para qual atração deseja ir?\n");
                    printf("1. %s2. %s3. %s4. %s", atracoes1.nome, atracoes2.nome, atracoes3.nome, atracoes4.nome);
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
                printf("\nEsta opção não existe");
             }



        }

    }
