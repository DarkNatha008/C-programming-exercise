#include <stdio.h>

void affiche_nombres(int n){
    int i = 1;
    printf("%d :", n);
    while(i<=n){
        printf(" %d", i);
        i++;
    }
    printf("\n");

}

void affiche_nombres_decroissants(int n){
    int i = n;
    printf("%d :", n);
    while(i>=1){
        printf(" %d", i);
        i--;
    }
    printf("\n");

}

void affiche_carres(int n){
    int i = 1;
    while((i*i)<=n){
        printf("%d ", i*i);
        i++;
    }
    printf("\n");

}

void affiche_carres_entre(int n, int m){
    int i = 1;
    while((i*i)<=m){
        if(i*i>=n){
        printf("%d ", i*i);
        }
    
    i++;    
    }
    printf("\n");

}

float saisie_valeur(){
    float valeur = 4;
    char trash;
    while((valeur < 0) || (valeur > 3)){
        printf("Saississez une valeur comprise entre 0 et 3 :\n");
        scanf("%g", &valeur);
        scanf("%c", &trash);
    }
    return valeur;
}

int est_premier_for(int n){
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            printf("%d\n", 0);
            return 0;
        }
    }
    printf("%d\n", 1);
    return 1;
}

int est_premier_while(int n){
    int i = 2;
    while(i < n){
        if(n % i == 0){
            return 0;
        }
        i++;
    }
    return 1;
}

void test_est_premier_while() {
    for (int i = 2; i < 10; i++) {
        if (est_premier_while(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}





void premier_plus_petit_que(int n){
    int compteur = 0;
    for(int i = 2; i < n; i++){
        if(est_premier_while(i)==1){
            printf("%d ; ", i);
            compteur++;
        }
    }
    printf("%d.\n", compteur);
}



int somme_des_chiffres(int n){
    int somme = 0;
    int h = n;
    while(h>10){
        somme = somme + h%10;
        h = ((h/10)%1);
    }
    return somme;
    
}



int main(){
    affiche_nombres(-5);
    affiche_nombres_decroissants(5);
    affiche_carres(30);
    affiche_carres_entre(7, 40);
    saisie_valeur();
    est_premier_for(10);
    test_est_premier_while();
    premier_plus_petit_que(70);
    printf("%d\n",somme_des_chiffres(789));
    return 0;
}