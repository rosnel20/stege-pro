
#include <stdio.h>

float calculerMoyenne(float n1, float n2, float n3) {
    return (n1 + n2 + n3) / 3;
}

int main() {
    float a, b, c, moyenne;

    printf("Note 1 : ");
    scanf("%f", &a);

    printf("Note 2 : ");
    scanf("%f", &b);

    printf("Note 3 : ");
    scanf("%f", &c);

    moyenne = calculerMoyenne(a, b, c);

    printf("\nNotes :\n %.2f\n  %.2f\n  %.2f\n", a, b, c);
    printf("Moyenne : %.2f\n", moyenne);

    return 0;
}

