#include <math.h>
#include <stdio.h>


int solv2d(double *a, double *b, double *c, double *x1, double *x2){
    double determinant = ((*b) * (*b)) - (4 * (*a) * (*c));
    if(determinant > 0){
        *x1=((-(*b) - (sqrt(determinant))) / (2 * (*a)));
        *x2=((-(*b) + (sqrt(determinant))) / (2 * (*a)));
        return 2;
    } else if(determinant==0){
        *x1 = ((-(*b)) / (2 * (*a)));
        *x2 = *x1;
        return 1;
    } else {
        return 0;
    }
    
}

int main(){
    double a = 0;
    double b = 0;
    double c = 0;
    double x1 = 0;
    double x2 = 0;
    printf("Saisir une valeur différente de 0 pour a : ");
    scanf("%lf", &a);
    printf("\nSaisir une valeur pour b : ");
    scanf("%lf", &b);
    printf("\nSaisir une valeur pour a : ");
    scanf("%lf", &c);
    printf("\n");
    int nombre_res = solv2d(&a,&b,&c,&x1,&x2);
    if(nombre_res == 2){
        printf("Il y a deux solutions : x1 = %lf et x2 = %lf.\n", x1, x2);
    } else if(nombre_res == 1){
        printf("Il y a une seule solution : x = %lf.\n", x1);
    } else {
        printf("Il n'y a aucune solution.\n");
    }
    return 0;
}