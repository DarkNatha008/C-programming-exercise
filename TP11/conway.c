#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIML 30
#define DIMC 80
#define VIVANT 'o'
#define MORT ' '


int not(int b){
    if(b==1){
        return 0;
    } else {
        return 1;
    }
}


void generer(char cellules[DIML][DIMC]){
    for (int i = 0; i < DIML; i++) {
        for (int j = 0; j < DIMC; j++){
            switch(rand()%2){
                case 1:
                    cellules[i][j] = VIVANT;
                    break;
                case 0:
                    cellules[i][j] = MORT;
                    break;
            }
            
        }
    }

}



void affiche_tableau_vie(char cellules[DIML][DIMC]){
    for (int i = 0; i < DIML; i++) {
        for (int j = 0; j < DIMC; j++){
            printf("%c", cellules[i][j]);
        }
        printf("\n");
    }
}

int est_vivante(char cellules[DIML][DIMC], int i, int j){
    if(cellules[i][j]=='o'){
        return 1;
    }
    else {
        return 0;
    }
}

int nb_vivantes(char cellules[DIML][DIMC], int i, int j){
    int compteur = 0;
    for(int iverif = i-1; iverif < i+2; iverif++){
        for(int jverif = j-1; jverif < j+2; jverif++){
            
            if(not(iverif == i && jverif == j) && not(iverif<0) && not(jverif<0) && not(iverif>DIML) && not(jverif>DIMC)){
                compteur += est_vivante(cellules, iverif, jverif);
            }
        }
    }
    return compteur;
}



int main(){
    srand(time(NULL));
    char cell[DIML][DIMC];
    generer(cell);
    affiche_tableau_vie(cell);
    printf("\n%d\n", nb_vivantes(cell,0,0));

    return 0;
}