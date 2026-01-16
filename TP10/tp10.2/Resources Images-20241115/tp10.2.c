#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"

void rectangle_gris(struct image * img){
  for(int i = ((img->nb_col)/6)-1; i < (((img->nb_col)/6) * 5)-1; i++){
    for(int j = (img->nb_lig/2)-16; j < (img->nb_lig)/2 + 14; j++){
      //printf("%d %d %d %d\n", j, i, img->nb_col, img->nb_lig);
      struct pixel pix = get_pixel(*img, j, i);
      pix.rouge = 127;
      pix.vert = 127;
      pix.bleu = 127;
      put_pixel(img, pix, j, i);
    }
  }
}

void degrade(){
  struct image img = creer_image_vide(300,500,255);
  for(int i = 0; i < (img.nb_col)-1; i++){
    for(int j = 0; j < (img.nb_lig)-1; j++){
      struct pixel pix = get_pixel(img, j, i);
      pix.rouge = 255-((i)*255/(img.nb_col));
      pix.vert = 255-((i)*255/(img.nb_col));
      pix.bleu = 255-((i)*255/(img.nb_col));
      printf("%d %d %d\n", pix.rouge, pix.vert, pix.bleu);
      put_pixel(&img, pix, j, i);
      
    }
  }
  ecrire_image(img, "degrade.ppm");
  detruire_image(& img);
}

void eclaircir_ligne(struct image img, int ligne){
	for(int i = 0; i <img.nb_col; i++){
		struct pixel pix = get_pixel(img, ligne, i);
		pix.rouge = (pix.rouge + 128);
		if(pix.rouge>255){
			pix.rouge = 255;
		}
		pix.vert = (pix.vert + 128);
		if(pix.vert>255){
			pix.vert = 255;
		}
		pix.bleu = (pix.bleu + 128);
		if(pix.bleu>255){
			pix.bleu = 255;
		}
		printf("%d %d %d\n", pix.rouge, pix.vert, pix.bleu);
		put_pixel(&img, pix, ligne, i);
		
	}
}

int main(){
  struct image image1 = creer_image_vide(300,400,255);
  rectangle_gris(& image1);
  ecrire_image(image1, "rectangle_gris.ppm");
  detruire_image(& image1);

  degrade();
  struct image image2 = lire_image("degrade.ppm");
  rectangle_gris(& image2);
  ecrire_image(image2, "rectangle_gris_sur_degrade.ppm");
  detruire_image(& image2);

  struct image image12 = creer_image_vide(300,400,255);
  rectangle_gris(& image12);
  ecrire_image(image12, "eclair.ppm");
  detruire_image(& image12);

  return 0;
}

