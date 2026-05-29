#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 27

// Estrutura dos dados
typedef struct {

    int id;
    char estado[50];
    long int populacao;
    float pib;
    float alfabetizacao;

} Estado;

// Vetor de estados
Estado brasil[MAX];

// Controle de quantidade
int total = 0;

/////////////////////////////////////////////////
// CREATE
/////////////////////////////////////////////////

void cadastrarEstado() {

    if(total >= MAX) {

        printf("\nLimite de estados atingido!\n");
        return;
    }

    printf("\n=========== CADASTRO ===========\n");

    printf("ID do estado: ");
    scanf("%d", &brasil[total].id);

    printf("Nome do estado: ");
    scanf(" %[^\n]", brasil[total].estado);

    printf("Populacao: ");
    scanf("%ld", &brasil[total].populacao);

    printf("PIB (em bilhoes): ");
    scanf("%f", &brasil[total].pib);

    printf("Taxa de alfabetizacao: ");
    scanf("%f", &brasil[total].alfabetizacao);

    total++;

    printf("\nEstado cadastrado com sucesso!\n");
}

/////////////////////////////////////////////////
// READ
/////////////////////////////////////////////////

void listarEstados() {

    if(total == 0) {

        printf("\nNenhum estado cadastrado.\n");
        return;
    }

    printf("\n======= ESTATISTICAS DO BRASIL =======\n");

    for(int i = 0; i < total; i++) {

        printf("\nEstado %d\n", i + 1);

        printf("ID: %d\n", brasil[i].id);

        printf("Estado: %s\n", brasil[i].estado);

        printf("Populacao: %ld habitantes\n",
               brasil[i].populacao);

        printf("PIB: R$ %.2f bilhoes\n",
               brasil[i].pib);

        printf("Alfabetizacao: %.2f%%\n",
               brasil[i].alfabetizacao);

        printf("----------------------------------\n");
    }
}

/////////////////////////////////////////////////
// UPDATE
/////////////////////////////////////////////////

void atualizarEstado() {

    int id;
    int encontrado = 0;

    printf("\n=========== ATUALIZAR ===========\n");

    printf("Digite o ID do estado: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++) {

        if(brasil[i].id == id) {

            printf("\nEstado encontrado!\n");

            printf("Novo nome do estado: ");
            scanf(" %[^\n]", brasil[i].estado);

            printf("Nova populacao: ");
            scanf("%ld", &brasil[i].populacao);

            printf("Novo PIB: ");
            scanf("%f", &brasil[i].pib);

            printf("Nova taxa de alfabetizacao: ");
            scanf("%f", &brasil[i].alfabetizacao);

            printf("\nDados atualizados com sucesso!\n");

            encontrado = 1;

            break;
        }
    }

    if(encontrado == 0) {

        printf("\nEstado nao encontrado.\n");
    }
}

/////////////////////////////////////////////////
// DELETE
/////////////////////////////////////////////////

void deletarEstado() {

    int id;
    int encontrado = 0;

    printf("\n=========== DELETAR ===========\n");

    printf("Digite o ID do estado: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++) {

        if(brasil[i].id == id) {

            for(int j = i; j < total - 1; j++) {

                brasil[j] = brasil[j + 1];
            }

            total--;

            printf("\nEstado removido com sucesso!\n");

            encontrado = 1;

            break;
        }
    }

    if(encontrado == 0) {

        printf("\nEstado nao encontrado.\n");
    }
}

/////////////////////////////////////////////////
// MENU PRINCIPAL
/////////////////////////////////////////////////

int main() {

    int opcao;

    do {

        printf("\n=====================================\n");
        printf("     CRUD - ESTATISTICAS DO BRASIL\n");
        printf("=====================================\n");

        printf("1 - Cadastrar Estado\n");
        printf("2 - Listar Estados\n");
        printf("3 - Atualizar Estado\n");
        printf("4 - Deletar Estado\n");
        printf("0 - Sair\n");

        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                cadastrarEstado();
                break;

            case 2:
                listarEstados();
                break;

            case 3:
                atualizarEstado();
                break;

            case 4:
                deletarEstado();
                break;

            case 0:
                printf("\nSistema encerrado.\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}