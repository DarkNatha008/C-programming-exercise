#include <stdio.h>
#include <stdlib.h>
#define TAILLE_MAX 30

struct date {
    int jour;
    int mois;
    int annee;
};


struct personne {
    char prenom[TAILLE_MAX];
    char nom[TAILLE_MAX];
    struct date date_naissance;
    
};



void affiche_date(struct date date_affiche){
    if(date_affiche.jour<10){
        printf("0%d/", date_affiche.jour);
    } else {
        printf("%d/", date_affiche.jour);
    }
    if(date_affiche.mois<10){
        printf("0%d/", date_affiche.mois);
    } else {
        printf("%d/", date_affiche.mois);
    }
    printf("%d", date_affiche.annee);
    
}

void affiche_personne(struct personne personne_affiche){
    printf("%s %s ", personne_affiche.nom, personne_affiche.prenom);
    affiche_date(personne_affiche.date_naissance);
    printf("\n");
}

struct personne lire_personne(){
    char nom[TAILLE_MAX];
    char prenom[TAILLE_MAX];
    struct date date_naissance;
    printf("Veuiller entrer le nom : ");
    scanf("%s", nom);
    printf("Veuiller entrer le prénom : ");
    scanf("%s", prenom);
    printf("Veuiller entrer le numéro du jour de naissance : ");
    scanf("%d", &date_naissance.jour);
    printf("Veuiller entrer le numéro du mois de naissance : ");
    scanf("%d", &date_naissance.mois);
    printf("Veuiller entrer l'année de naissance : ");
    scanf("%d", &date_naissance.annee);
    printf("\n");
    struct personne pers;
    
    for(int i = 0; i<TAILLE_MAX; i++){
        pers.nom[i] = nom[i];
    }
    for(int i = 0; i<TAILLE_MAX; i++){
        pers.prenom[i] = prenom[i];
    }

    pers.date_naissance.jour = date_naissance.jour;
    pers.date_naissance.mois = date_naissance.mois;
    pers.date_naissance.annee = date_naissance.annee;


    return pers;

}

/**
 * Randomly generates a name in the parameter tab.
 * The name has length at most 6 (7 with '\0');
 **/
void generate_name(char tab[]){
	int i, nb_cons = 15, nb_vow = 5;
	char vowels[5] = { 'a', 'e', 'i', 'o', 'u'};
	char consons[15 + 1] = "bcdfgjklmnprstv";
	int length = 2*(rand()%2)+4;
	for(i = 0; i < length; i ++){
		if(i%2){
			tab[i] = vowels[rand()%nb_vow];
		}
		else{
			tab[i] = consons[rand()%nb_cons];
		}	
	}
	tab[length]='\0';
}

int main(){

    struct personne p = {"Stephane", "Setrouillard", {15, 4, 1975}}; 

    affiche_personne(p);

    p = lire_personne();

    affiche_personne(p);


    return 0;
}