#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int lance_un_de(){
    return (rand()%6)+1;
}

void mille_lance(){
    int n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0;
    for(int i=0; i<1000;i++){
        int de = lance_un_de();
        switch(de){
            case 1:
                n1++;
                break;

            case 2:
                n2++;
                break;

            case 3:
                n3++;
                break;

            case 4:
                n4++;
                break;

            case 5:
                n5++;
                break;

            case 6:
                n6++;
                break;

            default:
                printf("ERREUR");
        }
    }
    printf("Nombre de :\n 1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n", n1, n2, n3, n4, n5, n6);
}

void x_lance(int x){
    int n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0;
    int plus_grand = 0;
    int de_prec = 0, longueur_suite_actuel = 0, longueur_suite_max = 0;
    for(int i=0; i<x;i++){
        int de = lance_un_de();
        switch(de){
            case 1:
                n1++;
                break;

            case 2:
                n2++;
                break;
            case 3:
                n3++;
                break;

            case 4:
                n4++;
                break;

            case 5:
                n5++;
                break;

            case 6:
                n6++;
                break;

            default:
                printf("ERREUR");
        }
        if(de>plus_grand){
            plus_grand=de;
        }
        if(de==de_prec){
            longueur_suite_actuel++;
            if(longueur_suite_actuel>longueur_suite_max){
                longueur_suite_max=longueur_suite_actuel;
            }
        } else {
            de_prec=de;
            longueur_suite_actuel=0;
        }
    }

    printf("Nombre de :\n 1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n", n1, n2, n3, n4, n5, n6);
    printf("Le plus grand nombre sorti est %d.\n", plus_grand);
    printf("La plus grande séquence de tirages de même valeurs obtenus consécutivement est de %d.\n", longueur_suite_max);
    printf("Le nombre le plus sorti est ");
    if(n2<n1 && n3<n1 && n4<n1 && n5<n1 && n6<n1){
        printf("1");

    } else {
        if(n3<n2 && n4<n2 && n5<n2 && n6<n2){
        printf("2");

        } else {
            if(n4<n3 && n5<n3 && n6<n3){
            printf("3");

            } else {
                if(n5<n4 && n6<n4){
                printf("4");

                } else {
                    if(n6<n5){
                    printf("5");

                    } else {
                        printf("6");
                    }
                }
            }
        }
    }
    printf(".\n");
}

void demande(){
    int x = 0;
    printf("Entrez le nombre de lancer : ");
    scanf("%d", &x);
    x_lance(x);
}

int main(){
    srand(time(NULL));
    printf("%ld", time(NULL));
    printf("%d\n", lance_un_de());
    mille_lance();
    demande();
    printf("\n\n");
    return 0;
}
