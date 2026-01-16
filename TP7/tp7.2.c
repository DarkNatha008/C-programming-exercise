#include <stdio.h>

int longueur(char chaine[]){
    int i = 0;
    while(chaine[i]!='\0'){
        i = i + 1;
    }
    return i;
}

void teste_longueur(){
    char chaine1[] = "789";
    if(longueur(chaine1) != 3){
        printf("La fonction ne marche pas correctement.\n");
        return;
    }
    char chaine2[] = "Allemagne";
    if(longueur(chaine2) != 9){
        printf("La fonction ne marche pas correctement.\n");
        return;
    }
    char chaine3[] = "Catalogne et Galice";
    if(longueur(chaine3) != 19){
        printf("La fonction ne marche pas correctement.\n");
        return;
    }
    char chaine4[] = "";
    if(longueur(chaine4) != 0){
        printf("La fonction ne marche pas correctement.\n");
        return;
    }
    printf("La fonction marche correctement.\n");

}

void en_minusucle(char chaine[]){
    for(int i = 0; i<longueur(chaine); i++){
        if(chaine[i]>='A' && chaine[i]<='Z'){
            chaine[i]=chaine[i]-'A'+'a';
        }
    }
}

void en_majuscule(char chaine[]){
    for(int i = 0; i<longueur(chaine); i++){
        if(chaine[i]>='a' && chaine[i]<='z'){
            chaine[i]=chaine[i]-'a'+'A';
        }
    }
}

void affiche_chaine(char chaine[]){
    for(int i = 0; i<longueur(chaine); i++){
        printf("%c", chaine[i]);
    }
    printf("\n");
}

int lire_chaine_protegee(int n, char tab[]){
    int cmp = 0;
    for(int i = 0; i<n; i++){
        scanf("%c", &tab[i]);
        cmp++;
    }
    tab[cmp+1]="\0";
    return longueur(tab);
    
}

int main(){
    char chaine1[] = "ABCfvh    fdvbD";
    printf("%d\n", longueur(chaine1));
    teste_longueur();
    en_minusucle(chaine1);
    affiche_chaine(chaine1);
    en_majuscule(chaine1);
    affiche_chaine(chaine1);
    
    char chaine2[10] = "";
    printf("%d\n", lire_chaine_protegee(10, chaine2));
    affiche_chaine(chaine2);

    return 0;
}