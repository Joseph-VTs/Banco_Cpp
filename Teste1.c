#include <stdio.h>

int main() {
    int Ops;
    char Sexo;

    do {
        printf("\n=== MENU ===\n");
        printf("[1] - Sexo\n");
        printf("[2] - Idade\n");
        printf("[3] - Nome1\n");
        printf("[4] - Nome2\n");
        printf("[0] - Sair...\n");

        printf("Digite uma Opção: ");
        scanf("%d", &Ops);
        getchar(); // limpa o buffer

        switch (Ops) {
            case 0:
                puts("Saindo...");
                break;

            case 1:
                printf("Masculino = M | Feminino = F: ");
                scanf("%c", &Sexo);
                getchar(); // limpa o buffer
                printf("Sexo escolhido: %c\n", Sexo);
                break;

            case 2:
                printf("Função de idade ainda não implementada.\n");
                break;

            case 3:
                printf("Função de Nome1 ainda não implementada.\n");
                break;

            case 4:
                printf("Função de Nome2 ainda não implementada.\n");
                break;

            default:
                printf("Opção inválida. Tente novamente.\n");
        }

    } while (Ops != 0);

    return 0;
}
