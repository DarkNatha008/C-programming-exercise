#include <stdio.h>


void car(int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            printf("*");
        }
        printf("\n");
    }
}

void tria_debout(int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
}

void tria_inverse(int n){
    for(int i = 0; i<n; i++){
        for(int j = n; j>i; j--){
            printf("*");
        }
        printf("\n");
    }
}


void damier(int lig, int col){
    for(int i = 0; i<lig; i++){
        for(int j = 0; j<col; j++){
            if((i+j)%2==0){
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void tracer_ligne(int longu){ 
    printf("+");
    for (int k = 0; k<longu; k++){
        printf("-");
    }
    printf("+\n");
}

void damier_cadre(int lig, int col){
    tracer_ligne(col);
    for(int i = 0; i<lig; i++){
        printf("|");
        for(int j = 0; j<col; j++){
            if((i+j)%2==0){
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("|\n");
    }
    tracer_ligne(col);
}

void croix(int n){    
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if((j==i) || (j==n-i-1)){
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");    
    }
}

void inserer_espace(int n){
    for(int i = 0; i<n; i++){
        printf(" ");
    }
}

void inserer_etoile(int n){
    for(int i = 0; i<n; i++){
        printf("*");
    }
}

void pyramide(int n){
    int esp = 0;
    int nb_etoile = -1;
    if(n%2==1){
        esp = (n-1)/2;
        for(int i = 0; i<((n/2)+1); i++){
            nb_etoile += 2;
            inserer_espace(esp);
            for(int k = 0; k<nb_etoile; k++){
                printf("*");
            }

            inserer_espace(esp);
            esp=esp-1;
            printf("\n");
            }
    }
}

void pyramide2(int n){
    int esp = 0;
    int nb_etoile = -1;
    if(n%2==1){
        esp = (n-1)/2;
        for(int i = 0; i<((n/2)+1); i++){
            nb_etoile += 2;
            inserer_espace(esp);
            inserer_etoile(nb_etoile);

            inserer_espace(esp);
            esp=esp-1;
            printf("\n");
            }
    }
}

void pyramide_creuse(int n){
    int esp = 0;
    if(n%2==1){
        esp = (n-1)/2;
        for(int i = 0; i<((n/2)+1); i++){
            inserer_espace(esp);
            inserer_etoile(1);
            if(i>0){
                inserer_espace(n-(2*esp)-2);
                inserer_etoile(1);
            }
            
            esp=esp-1;
            printf("\n");
            }
    }
}




int main(){
    int n=0;
    car(n);
    tria_debout(n);
    tria_inverse(n);
    damier(4,7);
    damier_cadre(4,8);
    croix(7);
    pyramide2(7);
    pyramide_creuse(7);
    return 0;
}