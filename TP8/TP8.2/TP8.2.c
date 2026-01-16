#include <stdio.h>
#include "pile.h"

int longueur(char * chaine){
    int i = 0;
    while(chaine[i]!='\0'){
        i++;
    }
    return i;

}

int verifie_expression_1(char * expression){
    int compteur = 0;
    int longu = longueur(expression);
    for(int i = 0; i<longu; i++){
        if(expression[i]=='('){
            compteur++;
        } else {
            if(expression[i]==')'){
                compteur--;
                if(compteur<0){
                    return 0;
                }
            }
        }
    }
    if(compteur!=0){
        return 0;
    } else {
        return 1;
    }
} 

int verifie_expression_2(char * expression){
    pile_s p_expression;
    init(&p_expression);
    int longu = longueur(expression);
    for(int i = 0; i<longu; i++){
        if(expression[i]=='('){
            empile(&p_expression,'(');
        } else {
            if(expression[i]==')'){
                if(est_vide(p_expression)==false){
                    depile(&p_expression);
                } else {
                    return false;
                }
            }
        }
    }
    if(est_vide(p_expression)==true){
        return true;
    } else {
        return false;
    }
}

int verifie_expression_3(char * expression){
    pile_s p_expression;
    init(&p_expression);
    int longu = longueur(expression);
    printf("longueur : %d\n", longu);
    for(int i = 0; i<longu; i++){
        printf("%c\n", expression[i]);
        affiche(p_expression);
        if(expression[i]=='('){
            empile(&p_expression,'(');
        } 

        if(expression[i]==')'){

            if(est_vide(p_expression) || depile(&p_expression)!='('){
                return false;
            }
        }

        if(expression[i]=='['){
            empile(&p_expression,'[');
        } 

        if(expression[i]==']'){
            if(est_vide(p_expression) ||  depile(&p_expression) != '['){
                return false;
            }
        }
        
    }
    return est_vide(p_expression);
}


int est_un_mot_palindromique(char s[]){
    int longu = longueur(s);
    int moitie = longu/2;
    int test = 1;
    for(int i = 0; i<moitie; i++){
        if(s[i]!=s[longu-1-i]){
            test = 0;
        }
    }
    return test;
}











int main(){
    printf("%d\n",verifie_expression_1("(a + b)"));
    printf("%d\n",longueur("kolm"));
    printf("%d\n",verifie_expression_2(")(a + b()"));
    printf("%d\n",verifie_expression_3("[(a + b) * [(c + d)]]"));
    printf("%d\n",verifie_expression_3("([(]))"));

    printf("%d\n", est_un_mot_palindromique("KAYAK"));
    printf("%d\n", est_un_mot_palindromique("laval"));
    printf("%d\n", est_un_mot_palindromique("KAAK"));
    printf("%d\n", est_un_mot_palindromique("lval"));

    return 0;
}