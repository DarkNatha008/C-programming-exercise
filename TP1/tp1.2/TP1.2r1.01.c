#include <stdio.h>

void affiche_nombres(int n){
    printf("%d :", n);
    if(n >= 1){
        for(int i = 1; i <= n; i++){
            printf(" %d", i);
        }
    }
    else{
        for(int i = 1; i >= n; i--){
            printf(" %d", i);
        }
    }

    printf("\n");
}


void affiche_nombres_pairs(int n){
    printf("%d :", n);
    for(int i = 0; i<=n; i = i + 2){
        printf(" %d", i);
    }

    printf("\n");
}


void affiche_nombres_decroissants(int n){
    printf("%d :", n);
    for(int i = n; i >= 1; i = i - 1){
        printf(" %d", i);
    }

    printf("\n");
}

int factorielle(int n){
    int res = 1;
    for(int i = 1; i <= n; i++){
        res = res * i;
    }
    printf(" %d\n", res);
    return res;
}



int somme_impairs(int n){
    int somme = 0;
    for(int i = 1; i < n; i = i + 1){
        if(i%2==1){
            somme += i;
        }
    }
    printf("%d\n", somme);
    return somme;
}



int compter_multiples(int nb, int mult){
    int res = 0;
    if(i > 0){
        for(int i = 1; i < nb; i = i + 1){
            
        }
    }
    else {
        for(int i = 1; i < nb; i = i + 1){

        }
    }
}





















int main(){
    affiche_nombres(5);
    affiche_nombres(8);
    affiche_nombres(1);
    affiche_nombres(0);
    affiche_nombres(-5);

    printf("\n");

    affiche_nombres_pairs(6);
    affiche_nombres_pairs(8);
    affiche_nombres_pairs(9);
    affiche_nombres_pairs(-5);

    printf("\n");

    affiche_nombres_decroissants(6);
    affiche_nombres_decroissants(8);
    affiche_nombres_decroissants(9);
    affiche_nombres_decroissants(-5);

    printf("\n");

    factorielle(4);
    factorielle(0);
    factorielle(1);
    factorielle(2);
    factorielle(10);

    printf("\n");

    factorielle(14);
    factorielle(15);
    factorielle(16);
    factorielle(17);

    printf("\n");

    somme_impairs(5);
    somme_impairs(39);
    somme_impairs(16);
    somme_impairs(-4);
}
