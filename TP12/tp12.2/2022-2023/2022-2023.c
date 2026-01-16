#define MAX 1000
#include <stdio.h>

int sont_egales(char str1[], char str2[]){
    int i = 0;
    while(str1[i] == str2[i] && str1[i] != '\0' && str2[i] != '\0'){
        i++;
    }
    if(str1[i] == str2[i]){
        return 1;
    } else {
        return 0;
    }
}

void test_sont_egales(){
    char test1[] = "test";
    char test2[] = "test";
    char test3[] = "fraise";
    if(sont_egales(test1,test2)==1 && sont_egales(test3,test2)==0){
        printf("La fonction marche correctement.\n");
    }
    else {
        printf("La fonction ne marche pas correctement.\n");
    }
}

int longueur(char chaine[]){
    int i = 0;
    while(chaine[i]!='\0'){
        i++;
    }
    return i;
}

void lire_premiere_ligne(FILE * f, char chaine[], int *length){
    int i=0;
    *length = 0;
    fscanf(f, "%c", &chaine[i]);
    while(chaine[i]!='\n' && chaine[i]!='\0'){
        *length = *length+1;
        i++;
        fscanf(f, "%c", &chaine[i]);
        

    }
    chaine[i+1]='\0';

}

int contient_la_ligne(FILE * f, char chaine[]){
    char chainefich[MAX];
    for(int i = 0; i<MAX; i++){
        fscanf(f, "%c", &chainefich[i]);
    }

    int j = 0;
    for(int i = 0; i<longueur(chainefich); i++){
        j=0;
        while(chainefich[i+j]==chaine[j] && chaine[j]!='\0'){
            j++;
            for(int k = 0; k<longueur(chainefich); k++){
            printf("%d %d %d %c %c\n",k, i,j,chainefich[i],chaine[i]);
            }
        }
        
        if(chaine[j]=='\0'){
            return 1;
        }
    }
    return 0;


}

int main(){

    test_sont_egales();
    char essaie[MAX];
    int length;
    FILE *f = fopen("test1", "r");
    lire_premiere_ligne(f, essaie, &length);
    for(int i = 0; i<length; i++){
        printf("%c",essaie[i]);
    }
    printf("\n");

    printf("%d\n",contient_la_ligne(f, "dsv"));

    fclose(f);


    
    return 0;
}