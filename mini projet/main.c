
#include <stdio.h>

int main() {
    float notes[5];
    float total = 0, max, min, moyenne;

    for (int i = 0; i < 5; i++) {
        printf("Entrez la note %d : ", i+1);
        scanf("%f", &notes[i]);
    }

    max = notes[0];
    min = notes[0];
    for (int i = 1; i < 5; i++) {
        total = total + notes[i] ;
        if (notes[i] > max) max = notes[i];
        if (notes[i] < min) min = notes[i];
    }

    moyenne = total / 5;
    printf("total = %.2f", total);
    printf("\nMoyenne: %.2f\n", moyenne);
    printf("Note la plus haute: %.2f\n", max);
    printf("Note la plus basse: %.2f\n", min);

    if (moyenne >= 90)
        printf("Mention: Excellent\n");
    if (moyenne >= 80 && moyenne >=89)
        printf("Mention: Très bien\n");
    if (moyenne >= 70 && moyenne >=79)
        printf("Mention: Bien\n");
    if (moyenne >= 60&& moyenne >=69)
        printf("Mention: Assez bien\n");
    if (moyenne < 60)
        printf("Mention: Échec\n");
    if (moyenne >= 50)
        printf("réussé");
   else
        printf("échoué");

return 0;
}
