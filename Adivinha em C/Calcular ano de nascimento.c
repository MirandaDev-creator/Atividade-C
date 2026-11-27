#include <stdio.h>

int main() {
    int idade, ano, nascimento;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite o ano atual: ");
    scanf("%d", &ano);

    nascimento = ano - idade;

    printf("Ano de nascimento: %d\n", nascimento);

    return 0;
}