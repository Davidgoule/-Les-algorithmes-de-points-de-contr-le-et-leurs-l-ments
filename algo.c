#include <stdio.h>

int main() {
    char caractere;
    int longueur = 0;
    int nb_mots = 0;
    int nb_voyelles = 0;

    char voyelles[] = "aeiouAEIOUàâéèêëîïôùûüœæ";

    printf("Entrez une phrase (terminee par un point) : ");

    // Lecture caractère par caractère
    while ((caractere = getchar()) != '\n') {

        // Compter chaque caractère
        longueur++;

        // Compter les espaces pour déduire le nombre de mots
        if (caractere == ' ') {
            nb_mots++;
        }

        // Compter les voyelles
        for (int i = 0; voyelles[i] != '\0'; i++) {
            if (caractere == voyelles[i]) {
                nb_voyelles++;
                break;
            }
        }
    }

    // Nombre de mots = nombre d'espaces + 1
    if (longueur > 0) {
        nb_mots++;
    }

    printf("Longueur de la phrase  : %d caracteres\n", longueur);
    printf("Nombre de mots         : %d\n", nb_mots);
    printf("Nombre de voyelles     : %d\n", nb_voyelles);

    return 0;
}