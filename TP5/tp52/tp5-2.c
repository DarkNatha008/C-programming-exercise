#include "canvas.h"
#include "canvas.h"

void damier(int n){

    canvas c=create_canvas(n);

    for(int i = 0; i<n; i++){
        for(int j=0; j<n; j++){
            if((i+j)%2!=0){
                set(c,i,j,'X');
            }
        }
    }
    
    plot(c);
}

void damier64(){

    canvas c=create_canvas(64);

    for(int i = 0; i<64; i++){
        for(int j=0; j<64; j++){
            if((i+j)%2!=0){
                set(c,i,j,'X');
            }
        }
    }
    
    plot(c);
}

void diagonale(int n){

    canvas c=create_canvas(n);

    for(int i = 0; i<n; i++){
        set(c,i,i,'X');
    }
    
    plot(c);
}

void deuxieme_diagonale(int n){
    canvas c=create_canvas(n);

    for(int i = 0; i<n; i++){
        set(c,n-i,i,'X');
    }
    
    plot(c);
}

void un_carre(int n, int cote, int col, int lig){
    canvas c=create_canvas(n);


    for(int i = lig; i<(lig+cote); i++){
        for(int j = col; j<(col+cote); j++){
            set(c,j,i,'X');
            if((lig!=i) && (i!=lig+cote-1) && (col!=j) && (j!=col+cote-1)){
                set(c,j,i,' ');
            }
        }
    }
    
    plot(c);
}

void un_carre2(int n, int cote, int col, int lig){
    canvas c=create_canvas(n);


    for(int i = lig; i<(lig+cote); i++){
        for(int j = col; j<(col+cote); j++){
            if((lig==i) || (i==lig+cote-1) || (col==j) || (j==col+cote-1)){
                set(c,j,i,'X');
            }
        }
    }
    
    plot(c);
}

void question7(int n){
    canvas c=create_canvas(n);

    int cote=n;
    int lig;
    int col;
    for(int k=0; k<n/2; k++){
        if(k%2==0){
            lig=k;
            col=k;
            for(int i = lig; i<(lig+cote); i++){
                for(int j = col; j<(col+cote); j++){
                    if((lig==i) || (i==lig+cote-1) || (col==j) || (j==col+cote-1)){
                        set(c,j,i,'X');
                    }
                }
            }
            cote=cote-4;
        }
    }
    plot(c);
}

void un_rectangle(canvas c, int x1, int y1, int x2, int y2){
    
    for(int i=x1; i<=x2; i++){
        set(c,i,y1,'x');
    }
    for(int j=x2; j>=x1; j--){
        set(c,j,y2,'x');
    }
    for(int k=y1; k<=y2; k++){
        set(c,x1,k,'x');
    }
    for(int l=y2; l>=y1; l--){
        set(c,x2,l,'x');
    }
    set(c,x1,y1,'x');
    set(c,x2,y2,'x');
    plot(c);
}

int main()
{
    damier(8);
    damier64();
    diagonale(8);
    deuxieme_diagonale(8);
    un_carre(8,5, 0,0);
    un_carre(8,5, 2,1);
    un_carre2(8,5, 0,0);
    un_carre2(8,5, 2,1);
    question7(16);
    canvas c=create_canvas(20);
    un_rectangle(c,3, 4, 10, 11);
    un_rectangle(c,10, 11, 3, 4);
    
}