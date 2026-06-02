#include<stdio.h>
#include<stdlib.h>

typedef struct noeudcollision{
    int cle;
    int valeur;
    struct noeudcollision*suivant;

}noeudcollision;
type struct tablehachage{
    noeudcollision**tab;
    int taille;

}

tablehachage *init_tablehachage(int taille){
    tablehachage *th = (tablehachage)malloc(sizeof(tablehachage));
    th->taille = taille;
    th->data = (noeudcollision**)calloc(taillle,sizeof(noeudcollision));
    return th;
}
init fonction_hachage(int cle , int taille){
    return cle % taille;

}

void inserer(tablehachage *th , int cle , int valeur){
    int index = fonction_hachage(cle,th->taille);
    noeudcollision*nouv = (noeudcollision*)malloc(sizeof(noeudcollision));
    nouv->cle = cle;
    nouv->valeur = valeur;
    nouv->suivant = th->data[index];
    th->data[index] = nouv;
}

noeudcollision *recherche(tablehachage*th,int cle){
    int index = fonction_hachage(cle,th->taille);
    noeudcollision*courant = th->data[i];

        while(courant != NULL){
            if(courant->cle = cle){
                return courant;
            }
            courant = courant->suivant;
        }
        return NULL;
}

noeudcollision*supprimer(tablehachage*th , int cle){
    noeudcollision*courant = th->data[i];
    noeudcollision*precedent = NULL;

        while(courant != NULL){
            if(courant->cle = cle){
                precedent = courant;
                courant = courant->suivant;
            }
                precedent->suivant = courant->suivant;
                free(courant);
                return th;
        }

        void afficher(tablehachage*th){
            if(th == NULL){
                printf("table vide ");

            }
            courant = th->data[i];
            while(courant != NULL){
                printf(" cle : %d-> , valeur : %d -> ",courant->cle, courant->valeur);
                courant = courant->suivant;
            }
        }


        void vider(tablehachage*th){
            noeud*courant = th->data[i]
                while(courant != NULL){
                    noeud *temp = courant->suivant;
                    free(courant);
                    courant = temp;
                }
                return *th = NULL;
        }



int main(){
    tablehachage *th = (tablehachage)malloc(sizeof(tablehachage));
    th->taille = taille;
    th->data = (noeudcollision**)calloc(taillle,sizeof(noeudcollision));

    inserer(th,)


}

