
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int numeroSecreto;
    int palpite;
    int tentativas = 0;

    srand(time(NULL));

    numeroSecreto = rand() % 100 + 1;

    printf("================================\n");
    printf("      JOGO DE ADIVINHACAO\n");
    printf("================================\n");

    printf("\nTente adivinhar o numero!");
    printf("\nO numero esta entre 1 e 100.\n");

    while (1) {

        printf("\nDigite seu palpite: ");

        if (scanf("%d", &palpite) != 1) {

            printf("Entrada invalida! Digite apenas numeros.\n");

            while (getchar() != '\n');

            continue;
        }

        if (palpite < 1 || palpite > 100) {

            printf("Digite um numero entre 1 e 100!\n");

            continue;
        }

        tentativas++;

        if (palpite == numeroSecreto) {

            printf("\nPARABENS! VOCE ACERTOU!\n");
            printf("O numero secreto era: %d\n", numeroSecreto);
            printf("Total de tentativas: %d\n", tentativas);

            break;

        } else if (palpite < numeroSecreto) {

            printf("O numero secreto e MAIOR!\n");

        } else {

            printf("O numero secreto e MENOR!\n");
        }
    }

    printf("\nObrigado por jogar!\n");

    return 0;
}
