#include <stdio.h>

int est_triplet(int a, int b, int c){
    return (((a*a)+(b*b))==(c*c));
}

void est_triplet_test(){
    int test = 1;
    if(est_triplet(3,4,5) != 1){
        test = 0;
        printf("KO : réponse erronée de est_triplet sur l’entrée 3,4,5\n");
    }
    if(est_triplet(63,16,65) != 1){
        test = 0;
        printf("KO : réponse erronée de est_triplet sur l’entrée 63,16,65\n");
    }
    if(est_triplet(36,77,84) != 0){
        test = 0;
        printf("KO : réponse erronée de est_triplet sur l’entrée 36,77,84\n");
    }
    if(test==1){
        printf("OK : test de la fonction est_triplet réussi\n");
    }
}

void tous_carre(int n){
    if(n!=0){
        for(int i = 0; i<n; i++){
            for(int j = i; j<n; j++){
                for(int k = j; k<n; k++){
                    if(est_triplet(i,j,k) == 1){
                        printf("%d,%d,%d\n",i,j,k);
                    }
                }
            }
        }
    }
}

int nb_triplets(int n){
    int comp=0;
    if(n!=0){
        for(int i = 1; i<n; i++){
            for(int j = i; j<n; j++){
                for(int k = j; k<n; k++){
                    if(est_triplet(i,j,k) == 1){
                        comp++;
                    }
                }
            }
        }
    }
    return comp;
}








#define MAX_DOMINO 6


void affiche_dominos(){
    for(int i=0; i<=MAX_DOMINO; i++){
        for(int j=0; j<=MAX_DOMINO; j++){
            printf("[%d,%d]", i, j);
        }
        printf("\n");
    }
}

void affiche_dominos_sans_doublons(){
    for(int i=0; i<=MAX_DOMINO; i++){
        for(int j=i; j<=MAX_DOMINO; j++){
            printf("[%d,%d]", i, j);
        }
        printf("\n");
    }
}

void affiche_dominos_sans_doublons_egal_a(int total){
    for(int i=0; i<=MAX_DOMINO; i++){
        for(int j=i; j<=MAX_DOMINO; j++){
            if((i+j==total) && j>3){
                printf("[%d,%d]", i, j);
            }
        }
        printf("\n");
    }
}

int total_dominos(int somme){
    int calcul=0;
    if(somme<0){
        for(int i=0; i<=MAX_DOMINO; i++){
            for(int j=i; j<=MAX_DOMINO; j++){
                if((i%2)!=0 || (j%2)!=0){
                    calcul=calcul+i+j;
                }
            }
        }
    } else if(somme==0){
        for(int i=0; i<=MAX_DOMINO; i++){
            for(int j=i; j<=MAX_DOMINO; j++){
                calcul=calcul+i+j;
            }
        }
    } else if(somme>0){
        for(int i=0; i<=MAX_DOMINO; i++){
            for(int j=i; j<=MAX_DOMINO; j++){
                if((i%2)==0 || (j%2)==0){
                    calcul=calcul+i+j;
                }
            }
        }
    }
    return calcul;
}

int main(){
    est_triplet_test();
    tous_carre(100);
    int n = 100;
    printf("Il y a %d triplets pythagoriciens dont les valeurs sont comprises entre 1 et %d.\n", nb_triplets(n),n);
    affiche_dominos();
    affiche_dominos_sans_doublons();
    affiche_dominos_sans_doublons_egal_a(6);
    printf("%d\n", total_dominos(1));
    printf("%d\n", total_dominos(0));
    printf("%d\n", total_dominos(-1));
    return 0;
}



