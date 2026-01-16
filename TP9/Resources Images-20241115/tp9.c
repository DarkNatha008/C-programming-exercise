#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"

void filtre_rouge(struct image *img){
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.vert = 0;
      pix.bleu = 0;
      put_pixel(img, pix, l, c);
    }
  }
}


void niv_gris(struct image *img){
  int lum;
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      lum = 0.3 * pix.rouge + 0.59 * pix.vert + 0.11 * pix.bleu;
      pix.rouge = lum;
      pix.vert = lum;
      pix.bleu = lum;
      put_pixel(img, pix, l, c);
    }
  }
}

void rectangle(struct image *img, int l1, int c1, int l2, int c2){
  for(int l = l1-1; l < l2; l++){
    for(int c = c1-1; c < c2; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = 255;
      pix.vert = 255;
      pix.bleu = 255;
      put_pixel(img, pix, l, c);
    }
  }
}

void cadre(struct image *img, int l1, int c1, int l2, int c2){
  for(int l = l1-1; l < l2; l++){
    for(int c = c1-1; c < c2; c++){
      if((c==c1-1) || (c==c2-1) || (l==l1-1) || (l==l2-1)){
        struct pixel pix = get_pixel(*img, l, c);
        pix.rouge = 255;
        pix.vert = 255;
        pix.bleu = 255;
        put_pixel(img, pix, l, c);
      }
    }
  }
}



void noirrouge(struct image *img){
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = 20;
      pix.vert = 0;
      pix.bleu = 0;
      put_pixel(img, pix, l, c);
    }
  }
}


void cadre_epais(struct image *img, int l1, int c1, int l2, int c2, int epaisseur){
  for(int l = l1-1; l < l2; l++){
    for(int c = c1-1; c < c2; c++){
      if((c>=c1-1 && c<c1-1+epaisseur) || (c<=c2-1 && c>=c2-epaisseur) || (l>=l1-1 && l<l1-1+epaisseur) || (l<=l2-1 && l>=l2-epaisseur)){
        struct pixel pix = get_pixel(*img, l, c);
        pix.rouge = 255;
        pix.vert = 255;
        pix.bleu = 255;
        put_pixel(img, pix, l, c);
      }
    }
  }
}

void flou(struct image *img){
  
}




int main(){
  struct image img;
  img = lire_image("FleurRVB.ppm");
  filtre_rouge(& img);
  ecrire_image(img, "filtrerouge.ppm");
  detruire_image(& img);

  img = lire_image("FleurRVB.ppm");
  niv_gris(& img);
  ecrire_image(img, "nivgris.ppm");
  detruire_image(& img);

  img = lire_image("FleurRVB.ppm");
  rectangle(& img, 1, 20, 853, 1280);
  ecrire_image(img, "rectangle.ppm");
  detruire_image(& img);

  img = lire_image("FleurRVB.ppm");
  cadre(& img, 10, 20, 853, 1280);
  ecrire_image(img, "cadre.ppm");
  detruire_image(& img);

  img = lire_image("FleurRVB.ppm");
  noirrouge(& img);
  ecrire_image(img, "noirrouge.ppm");
  detruire_image(& img);

  img = lire_image("noirrouge.ppm");
  cadre(& img, 1, 1, 853, 1280);
  ecrire_image(img, "rectnoirrouge.ppm");
  detruire_image(& img);

  img = lire_image("FleurRVB.ppm");
  cadre_epais(& img, 1, 20, 300, 400, 10);
  ecrire_image(img, "rectangle_epais.ppm");
  detruire_image(& img);
  
  return 0;
}
