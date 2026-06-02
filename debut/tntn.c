#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct {
    char nom[50];
    int position;
    float montant;

}tontine;

typedef struct {
    tontine valeur;
    struct cellule*suivant;
}cellule;

typedef struct cellule *liste;


liste ajoutequeue( liste l , tontine valeur){
cellule *q;
    q = (cellule*)malloc(sizeof(cellule));
    q->valeur = valeur;
    q->suivant = NULL;
    if(l == NULL){
        return (liste)q;
    }

  cellule*p =(cellule*)l;
    while(p->suivant != NULL){
      p = (cellule*)p->suivant;
    }
        p->suivant= (struct cellule*)q;
    return l;
}
 liste remplir(liste l , tontine valeur){
     for(int i = 0 ; i <= 11 ; i++){
        printf("entrer un nom   : \n", i + 1);
        scanf("%s",valeur.nom);
        do{
            printf("entrer la position ");
            scanf("%d",&valeur.position);
            printf("entrer le montant ");
            scanf("%f", &valeur.montant);

        }while( valeur.position < 0  && valeur.montant < 0);

        l = ajoutequeue(l , valeur);


     }

     return l;

 }
 liste quicestletour(liste l,int semaine){
     if(l == NULL){
        return NULL;
     }
     int n = 0;
     cellule*temp = (cellule*)l;
     while(temp!= NULL){
            n++;
        temp =(cellule*) temp->suivant;

     }
     int index = (semaine - 1) % n;
     cellule*p =(cellule*) l;
     for(int i = 0; i < index; i++){
        p =(cellule*) p->suivant;
     }

     return(liste) p;
 }

liste supp(liste l ){
    cellule*avant;
    cellule*p = (cellule*)l;
    if(p  != NULL && p->valeur.nom){
            avant = p;
        p =(cellule*) p->suivant;
    }
    avant->suivant = p->suivant;
    free(p);
    return l ;
}
void affichercalendrier(liste l){
    if(l == NULL){
        printf("liste vide\n");
        return;
    }
    printf("\n========= calendrier ========\n");
    printf("%-6s %-20s %-12s %-10s\n", "sem","nom","jour","montant(fcfa)");
    printf("==========================\n");
    for(int semaine = 1;semaine <= 52;semaine++){
        cellule *m = (cellule*)quicestletour(l,semaine);
        if(m != NULL){
            printf("%d %s %s %2.f\n",semaine, m->valeur.nom, "dimanche",m->valeur.montant);

        }
        int n = 0;
        cellule *tmp = (cellule*)l;
        while(tmp != NULL){
            n++;
            tmp =(cellule*) tmp->suivant;
        }
        if(semaine % n == 0){
            printf("=======nouveau cycle=======");

        }
        printf("=========================================\n");
    }

    void recherchemenbre(liste l ,char nom[50]){
        if(l== NULL){
            printf("liste vide\n");
            return;
        }
        printf("\n===dimanche de %s en 2026 ===\n", nom);
        int trouve = 0;

        for(int semaine = 1 ; semaine <= 52 ; semaine++){
          cellule * m = (cellule*)quicestletour(l,semaine);
          if(m != NULL && stricmp(m->valeur.nom ,nom)== 0) {
            printf("semaine %-3d : dimanche\n", semaine);
            trouve = 1;

          }
        }
        if(!trouve)
            printf("menbre '%s' introuvable\n",nom);
    }

    void afficherliste(liste l){
        cellule *p = (cellule*)l;
        int i = 1;
        printf("\n=== menbres de la tontine =====\n");
        while(p!=NULL){
            printf("%d. nom : %-20s position : %d montant : %.2f fcfa\n ", i ,p->valeur.nom,p->valeur.position,p->valeur.montant);
            p =(cellule*) p->suivant;
            i++;
        }

    }

     int main(){
         liste l = NULL;
         int choix;
         tontine valeur;
         char nom[50];

        printf("==========GESTION TONTINE DU QUARTIER ETOA =======\n");
        l = remplir(l,valeur);

        do{
            printf("\n -------- MENU -------\n");
            printf("1. afficher les menbres\n");
            printf("2. calendrier annuel\n");
            printf("3.chercher les dimanche d'un menbre\n");
            printf("4.qui rend cette semaine\n");
            printf("5.quitter\n");
            printf("choix : ");
            scanf("%d",&choix);
            getchar();

            switch (choix) {
                case 1:
                    afficherliste(l);
                    break;

                case 2 :
                    affichercalendrier(l);
                    break;
                case 3:
                    printf("nom du menbre : ");
                    fgets(nom , 50 , stdin);
                    nom[strcspn(nom, "\n")] = '\0';
                    recherchemenbre(l , nom);
                    break;

                case 4:{
                    int sem;
                    printf("numero de semaine (1-52) : ");
                    scanf("%d", &sem);
                    getchar();
                    cellule *m =(cellule*)quicestletour(l ,sem);
                    if(m)
                        printf("semaine %d->%s prend %.2f fcfa le dimanche\n", sem , m->valeur.nom , m->valeur.montant);
                    break;
            }
            case 5 :
                printf("au revoir\n");
                break;

            default:
                printf("choix invalide\n");
            }

            }while ( choix != 5);

         return 0;

     }











