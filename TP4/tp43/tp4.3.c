#include <stdio.h>




void seconde_vers_horaires(int ecoule, int *heure, int *minute, int *seconde){
    int jour = ecoule%86400;
    *seconde = ((jour)%(60));
    *minute = (((jour)/(60)));
    *heure = (((*minute)/(60)));
    *minute = ((*minute) % 60);
}

void horaires_vers_seconde(int *ecoule, int heure, int minute, int seconde){
    *ecoule = seconde + minute*60 + heure*3600;
}

void test_seconde_vers_horaires(){
    int ecoule = 47531;
    int heure = 0;
    int minute = 0;
    int seconde = 0;
    seconde_vers_horaires(ecoule, &heure, &minute, &seconde);
    if((heure == 13) || (minute == 12) || (minute == 11)){
        printf("La fonction marche.\n");
    } else {
        printf("La fonction ne marche pas.\n");
    }
}



int main(){
    int ecoule = 47531;
    int heure = 0;
    int minute = 0;
    int seconde = 0;
    seconde_vers_horaires(ecoule, &heure, &minute, &seconde);
    printf("Pour %d secondes d'écoulées, nous avons donc %d heures, %d minutes et %d secondes.\n", ecoule, heure, minute, seconde);
    test_seconde_vers_horaires();
    horaires_vers_seconde(&ecoule, heure, minute, seconde);
    printf("Pour %d heures, %d minutes et %d secondes nous avons donc %d secondes d'écoulées.\n", heure, minute, seconde, ecoule);
    return 0;
}