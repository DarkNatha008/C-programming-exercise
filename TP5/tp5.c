#include <stdio.h>

void question1(){
    printf("Entrez le nombre de valeurs : ");
    int n = 0;
    int val = 0;
    int val_max = 0;
    scanf("%d", &n);
    printf("\nEntrez les valeurs : ");
    while(n>0){
        scanf("%d", &val);
        n=n-1;
        if(val>val_max){
            val_max=val;
        }
    }
    printf("\nLa plus grande valeurs est : %d\n", val_max);
}

void question2(){
    printf("Entrez le nombre de valeurs : ");
    int n = 0;
    int val = 0;
    int val_max = 0;
    scanf("%d", &n);
    printf("\nEntrez les valeurs : ");
    for(int i=0; i<n; i++){
        scanf("%d", &val);
        if(val>val_max){
            val_max=val;
        }
    }
    printf("\nLa plus grande valeurs est : %d\n", val_max);
}

void question3(){
    int val = 0;
    int val_max = 0;
    printf("\nEntrez les valeurs : ");
    while(val>-1){
        scanf("%d", &val);
        if(val>val_max){
            val_max=val;
        }
    }
    printf("\nLa plus grande valeurs est : %d\n", val_max);
}

struct date{
    int jour;
    int mois;
    int annee;
};

struct date cree_date(int jour, int mois, int annee){
    struct date d;
    d.jour = jour;
    d.mois = mois;
    d.annee = annee;

    return d;
}

void affiche_date(struct date date){
    if(date.jour<10){
        printf("0%d", date.jour);
    } else {
        printf("%d", date.jour);
    }
    printf(" / ");
    if(date.mois<10){
        printf("0%d", date.mois);
    } else {
        printf("%d", date.mois);
    }
    printf(" / ");
    if(date.annee<1000 && date.annee>99){
        printf("0%d", date.annee);
    } else if(date.annee<100 && date.annee>9){
        printf("0%d", date.annee);
    } else if(date.annee<10){
        printf("000%d", date.annee);
    } else {
        printf("%d", date.annee);
    }
    printf("\n");
}

int compare_date(struct date date1, struct date date2){
    if(date1.jour==date2.jour && date1.mois==date2.mois && date1.annee==date2.annee){
        return 1;
    }
    else{
        return 0;
    }
}

void test_compare_date(){
    int test = 1;
    struct date date1 = {0, 0, 0};
    struct date date2 = {7, 9, 2020};
    struct date date3 = {1, 7, 2024};
    struct date date4 = {01, 07, 2024};

    if(compare_date(date1, date1)!=1){
        test = 0;
    }
    if(compare_date(date2, date3)!=0){
        test = 0;
    }
    if(compare_date(date3, date3)!=1){
        test = 0;
    }
    if(compare_date(date3, date4)!=1){
        test = 0;
    }

    if(test==1){
        printf("La fonction marche.\n");
    } else {
        printf("La fonction ne marche pas.\n");
    }
}

int est_bissextile(int annee){
    if(((annee%4==0) && (annee%100!=0)) || (annee%400==0)){
        return 1;
    }
    return 0;
}

int nombre_jour_mois(int mois, int annee){
    if(mois==1 || mois==3 || mois==5 || mois==7 || mois==8 || mois==10 || mois==12){
        return 31;
    } else if(mois==4 || mois==6 || mois==9 || mois==11){
        return 30;
    } else if(est_bissextile(annee)==1){
        return 29;
    } else {
        return 28;
    }
}

int est_valide_date(struct date date){
    int jour = date.jour;
    int mois = date.mois;
    int annee = date.annee;
    if((annee<1582) || (annee==1582 && mois<10) || (annee==1582 && mois==10 && jour<15)){
        return 0;
    }
    if(mois>12||mois<1){
        return 0;
    }
    if(jour<1 || jour>nombre_jour_mois(mois, annee)){
        return 0;
    }
    return 1;
}

int main(){
    //question1();
    //question2();
    //question3();
    struct date date = cree_date(24, 2, 2020);
    affiche_date(date);
    test_compare_date();
    printf("%d\n", nombre_jour_mois(7,1992));
    printf("%d\n", nombre_jour_mois(2,1992));
    printf("%d\n", nombre_jour_mois(2,1993));
    printf("%d\n", nombre_jour_mois(2,1994));
    printf("%d\n", nombre_jour_mois(2,1995));

    struct date a = {14/10/1582};
    struct date b = {32/10/1582};
    struct date c = {8/10/2024};

    printf("%d\n", est_valide_date(a));
    printf("%d\n", est_valide_date(b));
    printf("%d\n", est_valide_date(c));
    return 0;
}