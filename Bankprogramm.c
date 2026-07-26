#include <cs50.h>
#include <stdio.h>

int main (void) {

    FILE *datei;

    int auswahl;
    int eingabe;
    double money;

    double kontostand = 0.00;

    datei = fopen("kontostand.txt", "r");

    if (datei != NULL) {

        fscanf(datei, "%lf", &kontostand);
        fclose(datei);

    }

    do {

        printf("1. Kontostand\n");
        printf("2. Geld abheben\n");
        printf("3. Geld einzahlen\n");
        printf("4. Beenden\n");

        eingabe = get_int("Was möchten Sie tun? ");

            if (eingabe == 1) {

                printf("%.2f€\n", kontostand);
                printf("1. Zurück zum Menü\n");
                printf("2. Beenden\n");

                auswahl = get_int("Eingabe: ");
                    if (auswahl == 2) {
                        break;
                    }
            
            } else if (eingabe == 2) {
                
                money = get_double("Wie viel Geld möchten Sie abheben? ");
                kontostand = kontostand - money;

                printf("1. Zurück zum Menü\n");
                printf("2. Beenden\n");

                auswahl = get_int("Eingabe: ");
                    if (auswahl == 2) {
                        break;
                    }
        
            } else if (eingabe == 3) {

                money = get_double("Wie viel Geld möchten Sie einzahlen? ");
                kontostand = kontostand + money;

                printf("1. Zurück zum Menü\n");
                printf("2. Beenden\n");

                auswahl = get_int("Eingabe ");
                    if (auswahl == 2) {
                        break;
                    }

            }

    } while (eingabe != 4);

    datei = fopen("kontostand.txt", "w");

    if (datei != NULL) {
        fprintf(datei, "%.2f", kontostand);
        fclose(datei);
    }

    return 0;
}