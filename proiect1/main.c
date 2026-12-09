#include <stdio.h>
#include <string.h>

#define MAX_STUDENTI 50

typedef struct {
    char nume[50];
    int grupa;
    float medie;
} Student;

int main() {
    Student studenti[MAX_STUDENTI];
    int n = 0;
    int optiune;

    do {
        printf("\n=== Gestiune Studenti ===\n");
        printf("1. Adauga student\n");
        printf("2. Afiseaza toti studentii\n");
        printf("0. Iesire\n");
        printf("Alege o optiune: ");
        scanf("%d", &optiune);
        getchar(); // curata caracterul newline din buffer

        if (optiune == 1) {
            if (n < MAX_STUDENTI) {
                printf("Nume student: ");
                fgets(studenti[n].nume, sizeof(studenti[n].nume), stdin);
                studenti[n].nume[strcspn(studenti[n].nume, "\n")] = '\0';

                printf("Grupa: ");
                scanf("%d", &studenti[n].grupa);

                printf("Media: ");
                scanf("%f", &studenti[n].medie);

                n++;
                printf("Student adaugat cu succes!\n");
            } else {
                printf("Lista de studenti este plina!\n");
            }
        } else if (optiune == 2) {
            if (n == 0) {
                printf("Nu exista studenti inregistrati.\n");
            } else {
                printf("\n--- Lista Studenti ---\n");
                for (int i = 0; i < n; i++) {
                    printf("%d. %s | Grupa: %d | Media: %.2f\n",
                           i + 1, studenti[i].nume, studenti[i].grupa, studenti[i].medie);
                }
            }
        }
    } while (optiune != 0);

    return 0;
}