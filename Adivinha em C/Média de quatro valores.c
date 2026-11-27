#include <stdio.h>

int main() {
    float a, b, c, d, media;

    printf("Digite quatro valores: ");
    scanf("%f %f %f %f", &a, &b, &c, &d);

    media = (a + b + c + d) / 4;

    printf("Media: %.2f\n", media);

    return 0;
}