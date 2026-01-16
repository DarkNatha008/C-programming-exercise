#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int nombre_aleatoire(){
    int ran=((rand()%1000)+1);
    printf("%d\n", ran);
    return ran;
}

int nombre_aleatoire_cache(){
    int ran=((rand()%1000)+1);
    return ran;
}

void recherche_nombre_aleatoire(){
    int proposition = 0;
    int ran = nombre_aleatoire_cache();
    int proposition_prec_max = 1001, proposition_prec_min = 0;
    printf("Proposez un nombre entre 1 et 1000 (inclus) :\n");
    while(proposition != ran){
        scanf("%d", &proposition);
        if((proposition==proposition_prec_max) || (proposition==proposition_prec_min)){
            printf("Proposition déjà évoquée.\n");
        } else {
            if((proposition>proposition_prec_max) || (proposition<proposition_prec_min)){
                printf("Proposition en dehors des limites initiales ou déduites des précédentes.\n");
            } else {
                if(proposition>ran){
                    printf("La cible est plus petite.\n");
                    proposition_prec_max=proposition;
                }
                if(proposition<ran){
                    printf("La cible est plus grande.\n");
                    proposition_prec_min=proposition;
                }
            }
        }
    }
    printf("Bravo, le nombre est effectivement %d !\n", ran);
}

int main(){
    srand(time(NULL));
    recherche_nombre_aleatoire();
    return 0;
}
