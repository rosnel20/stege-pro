#include <stdio.h>

void saisirNotes(float notes[], int taille);
float calculerMoyenne(float notes[], int taille);
void afficherBulletin(float notes[], int taille, float moyenne);

int main() {
    float notes[3];
    float moyenne;

    
    saisirNotes(notes, 3);

    moyenne = calculerMoyenne(notes, 3);

    afficherBulletin(notes, 3, moyenne);

    return 0;
}

void saisirNotes(float notes[], int taille) {
    for(int i = 0; i < taille; i++) {
        printf("Entrez la note %d : ", i + 1);
        scanf("%f", &notes[i]);
    }
}

float calculerMoyenne(float notes[], int taille) {
    float somme = 0;
    for(int i = 0; i < taille; i++) {
        somme += notes[i];
    }
    return somme / taille;
}

void afficherBulletin(float notes[], int taille, float moyenne) {
    printf("\nBULLETIN DE L'ÉTUDIANT \n");
    for(int i = 0; i < taille; i++) {
        printf("Note %d : %.2f\n", i + 1, notes[i]);
    }
    printf("-\n");
    printf("Moyenne : %.2f\n", moyenne);
    printf("\n");
}

