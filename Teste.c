#include <stdio.h>

int main() {
    int Ops;
    char Sexo;

    do {
        printf("\n[1] - Sexo\n");
        printf("[2] - Idade\n");
        printf("[3] - Nome1\n");
        printf("[4] - Nome2\n");
        printf("[0] - Sair...\n");

        printf("Digite uma Opção: ");
        scanf("%d", &Ops);
        getchar(); // limpa o buffer

        if (Ops == 0) {
            puts("Saindo...");
            break;
        } else if (Ops == 1) {
            printf("Masculino = M | Feminino = F: ");
            scanf("%c", &Sexo);
            getchar(); // limpa o buffer
            printf("Sexo escolhido: %c\n", Sexo);
        } else {
            printf("Não temos essa opção...\n");
        }

    } while (1); // loop infinito até o usuário escolher sair

    return 0;
}
