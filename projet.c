#include<stdio.h>
#include<string.h>


typedef struct{
    int id;
    char model[100];
    int capacite;
    char statut[20];


}Avions;
typedef struct{
    char nom[20];
    int nbrAvions;
    Avions infos[100];
}aeroport;
aeroport A;
int i;
int N;
void ajouter(){
    printf("entrer le nombre des avions :") ;
                scanf("%d",&N);
                
                
                for( i=0;i<N;i++){
                    printf("modele d avion %d",i+1);
                    scanf("%s",A.infos[i].model);
                    printf("entrer sa capacite :");
                    scanf("%d",A.infos[i].capacite);
                    printf("statut: \n");
                    scanf("%s",A.infos[i].statut);
                    
                    
                }
                A.nbrAvions=N;
                A.infos[i].id=i+1;

}
void afficher(){
    for(i=0;i<N;i++){
               printf("%s-%d-%s",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut);}
}
void modifier(int idd){
    printf("entrer l id du avion:");
                scanf("%d",idd);
                A.infos[i].id=i+1;
                for(i=0;i<N;i++){
                    if (idd==A.infos[i].id){
                        printf("nouveau : ");
                        scanf("%s",A.infos[i].model);
                        printf("nouvelle capacite :");
                        scanf("%d",A.infos[i].capacite);
                        printf("statut: ");
                        scanf("%s",A.infos[i].statut);
                    }
                }                  
}

int main(){
    aeroport A;
    int idd;
    int nbr;
    char AR[]="mohammedV";
    int N;
    int choix,choix2;
    printf("entrer le nom de l aeroport: ");
    scanf("%s",A.nom);
    if(strcmp(A.nom,AR)==0){
    label :
    printf("1--Ajouter un avion.\n");
    printf("2--Afficher la liste des avions.\n");
    printf("3--Modifier un avion .\n");
    printf("4--Supprimer un avion.\n");
    
    printf("5--Rechercher un avion.\n");
    printf("6--Trier les avions.\n");
    scanf("%d",&choix);
    switch(choix){
        case 1: ajouter(N);
        // case 1: printf("entrer le nombre des avions :") ;
        //         scanf("%d",&N);
        //         nbr=0;
        //         int i;
        //         for( i=0;i<N;i++){
        //             printf("avion %d",i+1);
        //             scanf("%s",A.infos[nbr].model);
        //             printf("entrer sa capacite :");
        //             scanf("%d",A.infos[nbr].capacite);
        //             printf("statut: \n");

        //             scanf("%s",A.infos[nbr].statut);
                    
        //             nbr++;
        //         }
        //         A.nbrAvions=nbr;
        //         A.infos[nbr].id=i+1;
                goto label;
                break;
        case 2:afficher();
        goto label;
        break;
        
        // printf("entrer l id du avion:");
        //         scanf("%d",idd);
        //         A.infos[nbr].id=i+1;
        //         for(i=0;i<N;i++){
        //             if (idd==A.infos[nbr].id){
                        
        //             }
                    
        //         }   

                
    }
    }







 




    return 0;
}