#include <stdio.h>

///Exercice 1

int au_carre(int x){
    return x * x;
}

int pair(int x){
    if(x % 2 == 0) {
        return x;
    }
    return x - 1;
}

void test_pair() {
    for(int i = -10;i <= 10; i = i + 1){
        if (pair(i) != i && pair(i) != i-1) {
            printf("ALERT\n");
        }
    }
}

double difference(double a, double b){
    if (a > b) {
        return a - b;
    }
    return b - a;
}

void test_difference() {
    for(double i = -10;i <= 10; i = i + 0.001){
        for(double j = -10;j <= 10; j = j + 0.001){
            if ((difference(i,j) != i-j && difference(i,j) != j-i) || difference < 0) {
                printf("ALERT\n");
            }
        }
    }
}



int main1(){
    int nombre = 72;
    printf("Le carré de %d est %d.\n", nombre, au_carre(nombre));
    test_pair();
    double a = 4.524;
    double b = 9.897;
    printf("La différence entre %f et %f est %f.\n", a, b, difference(a,b));
    test_difference();
    return 0;
}

///Exercice 2
int verification(int entier){
    if(entier%2 == 0 && entier%5 != 0 && entier>=10 && entier<100){
        return 1;
    }
    return 0;
}


void test_verification() {
    if (verification(0) != 0 || verification(14) != 1 || verification(-14) != 0) {
        printf("ALERT\n");
    }

}


int main2(){
    int entier = 8;
    printf("%d \n",verification(entier));
    return 0;
}







///Exercice 3

int max2(int entier_1, int entier_2){
    if(entier_1 < entier_2){
        return entier_2;
    }
    return entier_1;
}






























int main3(){
    int a = 7;
    int b = 9;
    printf("Le maximum entre %d et %d est %d.\n", a, b, max2(a,b));
    return 0;
}




























int main(){
    main1();
    main2();
    main3();
    return 0;
}