#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int sont_valeurs_positives(int tab[], int n){
    for(int i = 0; i<n; i++){
        if(tab[i]<0){
            return 0;
        }
    }
    return 1;
}


void test_sont_valeurs_positives(){
    int tab1[5] = {1, -7, 8, 4, 2};
    int tab2[5] = {-1, -7, -8, -4, -2};
    int tab3[5] = {1, 7, 8, 4, 2};
    if(sont_valeurs_positives(tab1, 5)!=0
    || sont_valeurs_positives(tab2, 5)!=0
    || sont_valeurs_positives(tab3, 5)!=1){
        printf("La fonction ne marche pas correctement.\n");
    } else {
        printf("La fonction marche correctement.\n");
    }
}

int compte_nombres_avant_moins1(int tab[], int n){
    for(int i = 0; i<n; i++){
        if(tab[i]==-1){
            return i;
        }
    }
    return -1;
}


void test_compte_nombres_avant_moins1(){
    int tab1[5] = {1, -7, 8, 4, 2};
    int tab2[5] = {-1, -7, -8, -4, -2};
    int tab3[5] = {1, 7, 8, -1, 2};
    if(compte_nombres_avant_moins1(tab1, 5)!=-1
    || compte_nombres_avant_moins1(tab2, 5)!=0
    || compte_nombres_avant_moins1(tab3, 5)!=3){
        printf("La fonction ne marche pas correctement.\n");
    } else {
        printf("La fonction marche correctement.\n");
    }
}


int demande_joueur(int allumettes_rest){
    int allumettes_prises = 0;
    int valeur_valide = 0;
    printf("Combien d'allumettes voulaient vous prendre ? (une, deux ou trois)\n");
    scanf("%d",&allumettes_prises);
    while(valeur_valide!=1){
        if(allumettes_prises<=0 || allumettes_prises>3){
            printf("Le nombre d'allumettes doit être choisis entre un, deux ou trois.\n");
            scanf("%d",&allumettes_prises);
        } else {
            if(allumettes_rest<allumettes_prises){
                printf("Il n'y a pas assez d'allumettes restantes.\n");
                scanf("%d",&allumettes_prises);
            } else {
                valeur_valide = 1;
            }
        }
    }
    return allumettes_prises;
}

int bot_idiot(int allumettes_rest){
    int allumettes_prises = 0;
    int valeur_valide = 0;

    srand(time(NULL));
    allumettes_prises = (rand()%3)+1;

    while(valeur_valide!=1){
        if(allumettes_rest<allumettes_prises){
            srand(time(NULL));
            allumettes_prises = (rand()%allumettes_rest)+1;
        } else {
            valeur_valide = 1;
        }
    }
    printf("Le bot a pris %d allumettes.\n", allumettes_prises);
    return allumettes_prises;
}

int super_bot(int allumettes_rest){
    int valeur_strategie = allumettes_rest%4;
    if(valeur_strategie > 0 && valeur_strategie < 4 ){
        printf("Le bot a pris %d allumettes.\n", valeur_strategie);
        return valeur_strategie;
    } else {
        return bot_idiot(allumettes_rest);
    }
}

int bot_moyen(int allumettes_rest){
    if(allumettes_rest>12){
        return bot_idiot(allumettes_rest);
    } else {
        return super_bot(allumettes_rest);
    }
}

int demande_bot(int allumettes_rest, int difficulte){
    if(difficulte<2){
        return bot_idiot(allumettes_rest);
    }

    if(difficulte==2){
        return bot_moyen(allumettes_rest);
    }

    if(difficulte>2){
        return super_bot(allumettes_rest);
    }

    return 100;
}

int choix_difficulte(){
    int valeur_valide = 0;
    int difficulte = -1;

    printf("Choisissez une difficulté (1 - Facile, 2 - Moyen, 3 - Difficile) :\n");
    scanf("%d",&difficulte);
    while(valeur_valide!=1){
        if(difficulte<=0 || difficulte>3){
            printf("La difficulte doit être choisis entre un, deux ou trois (1 - Facile, 2 - Moyen, 3 - Difficile).\n");
            scanf("%d",&difficulte);
        } else {
            valeur_valide = 1;
        }
    }
    return difficulte;
}



void jeu_des_allumettes(){

    int difficulte = choix_difficulte();

    int allumettes_rest = 20;
    srand(time(NULL));
    int tour_joueur = rand()%2;

    while(allumettes_rest>0){
        tour_joueur = (tour_joueur + 1)%2;
        if(tour_joueur == 0){                     ///Tour du bot.
            allumettes_rest -= demande_bot(allumettes_rest, difficulte);
        } else {
            if(tour_joueur == 1){                 ///Tour du joueur.
                allumettes_rest -= demande_joueur(allumettes_rest);
            }
        }
        printf("Il reste %d allumettes.\n", allumettes_rest);

    }

    if(tour_joueur == 0){
        printf("Le bot a gagné.\n");
    } else {
        printf("Le joueur a gagné.\n");
    }
}



int main(){
    //test_sont_valeurs_positives();
    //test_compte_nombres_avant_moins1();

    //demande_joueur(2);

    jeu_des_allumettes();

    return 0;
}

