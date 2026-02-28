#include <stdio.h>
#include <stdlib.h>

// Structure Eleve
struct Eleve {
    int id;
    char nom[30];
    int nbNotes;
    float *notes;
    float moyenne;
    char mention[15];
};

// Fonction pour calculer la mention
void calculerMention(struct Eleve *e) {
    if (e->moyenne < 10)
        sprintf(e->mention, "Ajourné");
    else if (e->moyenne < 12)
        sprintf(e->mention, "Admis");
    else if (e->moyenne < 14)
        sprintf(e->mention, "Bien");
    else
        sprintf(e->mention, "Très bien");
}

int main() {
    struct Eleve *eleves = NULL;
    int nbEleves = 0;
    int choix;

    do {
        printf("\n===== GESTION SCOLAIRE =====\n");
        printf("1. Definir le nombre d'eleves\n");
        printf("2. Saisir les notes\n");
        printf("3. Afficher resultats\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        // 1. Nombre d'élèves
        if (choix == 1) {
            printf("Nombre d'eleves : ");
            scanf("%d", &nbEleves);

            eleves = malloc(nbEleves * sizeof(struct Eleve));
            if (eleves == NULL) {
                printf("Erreur allocation memoire\n");
                return 1;
            }

            for (int i = 0; i < nbEleves; i++) {
                eleves[i].id = i + 1;
                eleves[i].nbNotes = 0;
                eleves[i].notes = NULL;
                eleves[i].moyenne = 0;

                printf("\nNom de l'eleve %d : ", i + 1);
                scanf("%s", eleves[i].nom);
            }
        }

        // 2. Saisie des notes
        else if (choix == 2) {
            if (eleves == NULL) {
                printf("Veuillez d'abord definir les eleves.\n");
            } else {
                for (int i = 0; i < nbEleves; i++) {
                    printf("\nEleve : %s\n", eleves[i].nom);
                    printf("Nombre de notes : ");
                    scanf("%d", &eleves[i].nbNotes);

                    eleves[i].notes = malloc(eleves[i].nbNotes * sizeof(float));
                    if (eleves[i].notes == NULL) {
                        printf("Erreur allocation memoire\n");
                        return 1;
                    }

                    float somme = 0;
                    for (int j = 0; j < eleves[i].nbNotes; j++) {
                        printf("Note %d : ", j + 1);
                        scanf("%f", &eleves[i].notes[j]);
                        somme += eleves[i].notes[j];
                    }

                    eleves[i].moyenne = somme / eleves[i].nbNotes;
                    calculerMention(&eleves[i]);
                }
            }
        }

        // 3. Affichage des résultats
        else if (choix == 3) {
            if (eleves == NULL) {
                printf("Aucun eleve enregistre.\n");
            } else {
                float sommeClasse = 0;

                printf("\n--- RESULTATS DES ELEVES ---\n");
                for (int i = 0; i < nbEleves; i++) {
                    printf("ID:%d | Nom:%s | Moyenne:%.2f | Mention:%s\n",
                           eleves[i].id,
                           eleves[i].nom,
                           eleves[i].moyenne,
                           eleves[i].mention);
                    sommeClasse += eleves[i].moyenne;
                }

                printf("\nMoyenne generale de la classe : %.2f\n",
                       sommeClasse / nbEleves);
            }
        }

    } while (choix != 0);

    // Libération mémoire
    if (eleves != NULL) {
        for (int i = 0; i < nbEleves; i++) {
            free(eleves[i].notes);
        }
        free(eleves);
    }

    printf("Programme termine.\n");
    return 0;
}
