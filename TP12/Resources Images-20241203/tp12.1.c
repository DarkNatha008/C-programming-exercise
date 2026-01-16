#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"


#define DEFAUT_L 150
#define DEFAUT_C 100
#define DEFAUT_NIV_GRIS 100

struct pixel_pgm{
    int niv_gris;
};

struct image_pgm {
    int nb_lig; /*< nombre de lignes de l'image*/
    int nb_col;  /*< nombre de colonnes de l'image*/
    int nb_niv; /*< nombre de niveaux par pixel (qualité des couleurs)*/
    struct pixel_pgm *contenu; /*< un pointeur sur un tableau de pixels*/
};

void creer_image_pgm_vide(char nom[]){
    
    FILE *f;

    if ((f=fopen(nom,"w"))==NULL){
        printf("Pb ouverture fichier \n");
    }
    fprintf(f,"P2\n");
    fprintf(f,"#\n");

    fprintf(f,"%d ", DEFAUT_L);
    fprintf(f,"%d\n", DEFAUT_C);
    fprintf(f,"%d\n", DEFAUT_NIV_GRIS);

    for(int i = 0; i<DEFAUT_L * DEFAUT_C ; i++){
        fprintf(f,"0\n");
    }
    fclose(f);

}



void transformer_en_image_pgm(char nom1[], char nom2[]){
    
    struct image img_ppm = lire_image(nom1);
    
    FILE *f;
    if ((f=fopen(nom2,"w"))==NULL){
        printf("Pb ouverture fichier \n");
    }
    fprintf(f,"P2\n");
    fprintf(f,"#\n");


    fprintf(f,"%d ", img_ppm.nb_col);
    fprintf(f,"%d\n", img_ppm.nb_lig);
    fprintf(f,"%d\n", img_ppm.nb_niv);

    int gris;

    for(int i = 0; i<img_ppm.nb_lig * img_ppm.nb_col; i++){
        gris = (img_ppm.contenu[i].vert + img_ppm.contenu[i].bleu + img_ppm.contenu[i].rouge)/3;
        fprintf(f,"%d\n", gris);
    }
    fclose(f);

}

struct image_pgm lire_image_pgm(char nom[]){

  FILE *f;
  struct image_pgm img;

  if ((f = fopen(nom,"r")) == NULL){
    fprintf(stderr, "Pb ouverture fichier %s\n", nom);
    exit(1);
  }

  char ligne[128];
  // on commence forcement par P2
  if ( (fgets(ligne, 70, f) == NULL)  || ( ligne[0]!='P' && ligne[1]!='2' && ligne[2]!='\n')){
    printf("Pb lecture P2\n");
  }

  // commentaires
  // on ne considere que les fichiers avec 1 seule ligne de commentaires
  if (fgets(ligne, 128, f) == NULL){
    printf("lecture commentaires");
  }

  fscanf(f, "%d", &(img.nb_col));
  fscanf(f, "%d", &(img.nb_lig));
  fscanf(f, "%d", &(img.nb_niv));

  printf("Lecture de %s , dimensions détectées : %d %d \n",nom, img.nb_col, img.nb_lig);

  if ((img.contenu=malloc(img.nb_col*img.nb_lig*sizeof(struct pixel )))==NULL)
    printf("Problème allocation mémoire\n");

  for(int i=0; i< img.nb_col * img.nb_lig; i++){
    int gris;

    fscanf(f,"%d",&gris);
    img.contenu[i].niv_gris = gris;
  }
  fclose(f);
  return img;
}



int main(){
    creer_image_pgm_vide("test1.pgm");
    transformer_en_image_pgm("FleurRVB.ppm","fleur.pgm");


    return 0;
}