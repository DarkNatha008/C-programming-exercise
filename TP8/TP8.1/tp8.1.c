#include <stdio.h>

enum jour {LUNDI, MARDI, MERCREDI, JEUDI, VENDREDI, SAMEDI, DIMANCHE};
enum mois {JANVIER, FEVRIER, MARS, AVRIL, MAI, JUIN, JUILLET, AOUT, SEPTEMBRE, OCTOBRE, NOVEMBRE, DECEMBRE};

struct horaire{
    int heure;
    int minute;
    int seconde;

};

void affiche_horaire(struct horaire horaire){
    printf("%2d:%2d:%2d\n", horaire.heure, horaire.minute, horaire.seconde);
}

void seconde_vers_horaire(int sjournee, struct horaire * p_hor){
    struct horaire hor;
    hor.heure = sjournee / 3600;
    printf("%d",hor.heure);
    sjournee = sjournee % 3600;
    hor.minute = sjournee / 60;
    sjournee = sjournee % 60;
    hor.seconde = sjournee;
    affiche_horaire(hor);
    *p_hor = hor;
    

}

struct horaire saisir_horaire(){
    struct horaire horaire;
    int verif;
    char deuxpoints = ':';
    printf("Saisissez un horaire : ");
    scanf("%d", &horaire.heure);
    scanf("%d", &horaire.minute);
    scanf("%d", &horaire.seconde);
    return horaire;
}

void affiche_jour(enum jour jour){
    switch(jour){
        case LUNDI:
            printf("Lundi\n");
            break;
        
        case MARDI:
            printf("Mardi\n");
            break;
        
        case MERCREDI:
            printf("Mercredi\n");
            break;
        
        case JEUDI:
            printf("Jeudi\n");
            break;

        case VENDREDI:
            printf("Vendredi\n");
            break;

        case SAMEDI:
            printf("Samedi\n");
            break;

        case DIMANCHE:
            printf("Dimanche\n");
            break;
    }
}

struct date{
    enum jour jour;
    enum mois mois;
    int annee;
};

struct date cree_date(int jour, int mois, int annee){
    struct date d;
    d.jour = jour;
    d.mois = mois;
    d.annee = annee;

    return d;
}

void affiche_date(struct date date){
    if(date.jour<10){
        printf("0%d", date.jour);
    } else {
        printf("%d", date.jour);
    }
    printf(" / ");
    if(date.mois<10){
        printf("0%d", date.mois);
    } else {
        printf("%d", date.mois);
    }
    printf(" / ");
    if(date.annee<1000 && date.annee>99){
        printf("0%d", date.annee);
    } else if(date.annee<100 && date.annee>9){
        printf("0%d", date.annee);
    } else if(date.annee<10){
        printf("000%d", date.annee);
    } else {
        printf("%d", date.annee);
    }
    printf("\n");
}

int compare_date(struct date date1, struct date date2){
    if(date1.jour==date2.jour && date1.mois==date2.mois && date1.annee==date2.annee){
        return 1;
    }
    else{
        return 0;
    }
}

void test_compare_date(){
    int test = 1;
    struct date date1 = {0, 0, 0};
    struct date date2 = {7, 9, 2020};
    struct date date3 = {1, 7, 2024};
    struct date date4 = {01, 07, 2024};

    if(compare_date(date1, date1)!=1){
        test = 0;
    }
    if(compare_date(date2, date3)!=0){
        test = 0;
    }
    if(compare_date(date3, date3)!=1){
        test = 0;
    }
    if(compare_date(date3, date4)!=1){
        test = 0;
    }

    if(test==1){
        printf("La fonction marche.\n");
    } else {
        printf("La fonction ne marche pas.\n");
    }
}

int est_bissextile(int annee){
    if(((annee%4==0) && (annee%100!=0)) || (annee%400==0)){
        return 1;
    }
    return 0;
}

int nombre_jour_mois(int mois, int annee){
    if(mois==1 || mois==3 || mois==5 || mois==7 || mois==8 || mois==10 || mois==12){
        return 31;
    } else if(mois==4 || mois==6 || mois==9 || mois==11){
        return 30;
    } else if(est_bissextile(annee)==1){
        return 29;
    } else {
        return 28;
    }
}

int est_valide_date(struct date date){
    int jour = date.jour;
    int mois = date.mois;
    int annee = date.annee;
    if((annee<1582) || (annee==1582 && mois<10) || (annee==1582 && mois==10 && jour<15)){
        return 0;
    }
    if(mois>12||mois<1){
        return 0;
    }
    if(jour<1 || jour>nombre_jour_mois(mois, annee)){
        return 0;
    }
    return 1;
}



int main(){
    enum jour jour = MARDI;
    affiche_jour(jour);

    if(1){
        jour = 5;
        affiche_jour(jour);

        struct date date = cree_date(24, 2, 2020);
        affiche_date(date);
        test_compare_date();
        printf("%d\n", nombre_jour_mois(7,1992));
        printf("%d\n", nombre_jour_mois(2,1992));
        printf("%d\n", nombre_jour_mois(2,1993));
        printf("%d\n", nombre_jour_mois(2,1994));
        printf("%d\n", nombre_jour_mois(2,1995));

        struct date a = {14,10,1582};
        struct date b = {32,10,1582};
        struct date c = {8,10,2024};

        printf("%d\n", est_valide_date(a));
        printf("%d\n", est_valide_date(b));
        printf("%d\n", est_valide_date(c));
    }

    struct horaire horaire;
    horaire.heure = 14;
    horaire.minute = 32;
    horaire.seconde = 57;
    affiche_horaire(horaire);

    seconde_vers_horaire(47531, &horaire);
    affiche_horaire(horaire);

    affiche_horaire(saisir_horaire());

    return 0;
}
