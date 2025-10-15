#include <stdio.h>
#include <stdlib.h>

typedef struct Element{
    int x;
    struct Element* suivant;
}Element;

Element* AjouterNoeud(Element* tete, int x){
    Element* nouveau = malloc(sizeof(Element));

    nouveau->x = x;
    nouveau->suivant = tete;

    return nouveau;
}

void LireListe(Element* tete){
    Element* courant = tete;
    while (courant != NULL){
        printf("%d\n", courant -> x);
        courant = courant -> suivant;
    }
}

void LibererEspace(Element* tete){
    Element* courant;
    while (tete != NULL){
        courant = tete;
        tete = tete->suivant;
        free(courant);
    }
}

int main(){
    Element* liste = NULL;

    liste = AjouterNoeud(liste, 10);
    liste = AjouterNoeud(liste, 20);
    liste = AjouterNoeud(liste, 30);

    LireListe(liste);

    LibererEspace(liste);

    return 0;
}