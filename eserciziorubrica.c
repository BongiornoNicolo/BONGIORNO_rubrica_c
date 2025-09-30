#include <stdio.h>
#include <string.h>

//struct contatto con nome cognome e tel
struct Contatto {
    char nome[30];
    char cognome[30];
    char telefono[15];
};

int main() {
    Contatto rubrica[100];
    int n = 0;
    int scelta;

    //ciclo do while per mostrare all'utente le oper. da fare e gestirle di conseguenza
    do {
        // Stampa del menu
        printf("\n--- Menu Rubrica ---\n");
        printf("1. Aggiungi contatto\n");
        printf("2. Visualizza contatti\n");
        printf("3. Ricerca contatto con il cognome\n");
        printf("4. Elimina contatto con il cognome\n");
        printf("5. Esci\n");
        printf("Scelta: ");
        scanf("%d", &scelta);  // leggo scelta utente

        // uso uno switch e richiamo le funzioni esterne
        switch(scelta) {
            case 1:
                aggiungiContatto(rubrica, &n);
                break;
            case 2:
                visualizzaContatti(rubrica, n);
                break;
            case 3:
                cercaContatto(rubrica, n);
                break;
            case 4:
                eliminaContatto(rubrica, &n);
                break;
            case 5:
                printf("Uscita dal programma...\n");
                break;
            default:
                printf("Scelta non valida. Riprova.\n");
        }
    } while (scelta != 5);  // Continua finché l’utente non inserisce 5

    return 0; //una volta uscito dal do while "rerturna" 0
}

//parte delle funzioni

//aggiungi contatto

void aggiungiContatto(Contatto rubrica[], int *n) {     //gli passo n come puntatore e per riferimento
    if (*n >= 100) {            //se n supera il 100 -> come se fosse throw new Exeption
        printf("Rubrica piena!\n");
        return;
    }

    printf("Inserisci nome: ");
    scanf("%s", rubrica[*n].nome);      //legge quello scritto dall'utente e lo mette nell'array rubrica

    printf("Inserisci cognome: ");
    scanf("%s", rubrica[*n].cognome);

    printf("Inserisci telefono: ");
    scanf("%s", rubrica[*n].telefono);

    (*n)++; // Aumenta il numero di contatti
    printf("Contatto aggiunto.\n");
}


