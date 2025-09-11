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

int idAuto = 1;
int i=0;
int N;
int choix2;
void ajouter(){
    // printf("entrer le nombre des avions :") ;
    //             scanf("%d",&N);
                
                
    //             for( i=0;i<N;i++){
                    
                    printf("modele d avion %d :",i+1);
                    scanf("%s",A.infos[i].model);
                    printf("entrer sa capacite :");
                    scanf("%d",&A.infos[i].capacite);
                    printf("statut: \n");
                    statuta:
                    printf("1--Disponible: \n");
                    printf("2--En vol: \n");
                    printf("3--EN maintenance: \n");
                    scanf("%d",&choix2);
                    switch(choix2){
                        case 1: strcpy(A.infos[i].statut,"Disponible");
                        break;
                        case 2:strcpy(A.infos[i].statut,"En vol");
                        break;
                        case 3:strcpy(A.infos[i].statut,"EN maintenance");
                        break;
                        default:goto statuta;
                        break;

                    }
                    A.infos[A.nbrAvions].id=idAuto;
                    i++;
                    idAuto++;
                    A.nbrAvions++;
                // }

}
void afficher(){
    for(i=0;i<A.nbrAvions;i++){
               
               printf("%s-%d-%s-%d\n",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut,A.infos[i].id);}
}
int choix3;

void modifier(int idd){
    modif:
    printf("entrer l id du avion:");
                scanf("%d",&idd);
                for(i=0;i<A.nbrAvions;i++){
                if(idd==A.infos[i].id){
                for(i=0;i<A.nbrAvions;i++){
                    if (idd==A.infos[i].id){
                        printf("modele d avion %d :",i+1);
                        scanf("%s",A.infos[i].model);
                        printf("entrer sa capacite :");
                        scanf("%d",&A.infos[i].capacite);
                        statuta2:
                        printf("statut: \n");
                        printf("1--Disponible: \n");
                        printf("2--En vol: \n");
                        printf("3--EN maintenance: \n");
                        scanf("%d",&choix3);
                    switch(choix3){
                        case 1: strcpy(A.infos[i].statut,"Disponible");
                        break;
                        case 2:strcpy(A.infos[i].statut,"En vol");
                        break;
                        case 3:strcpy(A.infos[i].statut,"EN maintenance");
                        break;
                        default: goto statuta2;

                    }
                } 
                       else{
                          printf("l id n existe pas:\n");
                          goto modif;

                       }   
            } 
            }              

                            }            }
int idd2;                           
void supprimer(){
   suprim:
   printf("entrer l id du avion:");
   scanf("%d",&idd2);

                for(i=0;i<A.nbrAvions;i++){
                if(idd2==A.infos[i].id){
                for(int j=idd2-1;j<A.nbrAvions;j++){
                    A.infos[j]=A.infos[j+1];
                    
                    // if (idd2==A.infos[i].id){  
                    //     A.infos[i]=A.infos[i+1];
                    //     A.nbrAvions--;
                    // }  

            }    
            A.nbrAvions--; 
        }
        else {
         printf("l id n existe pas:\n");
        goto suprim;
    }
    
    }
}
    
    
    int idd3  ;        
void rechercher(){
    rechid:
     for(i=0;i<A.nbrAvions;i++){
     if(idd3==A.infos[i].id){
     printf("entrer l id du avion:");
     scanf("%d",&idd3);
     for(i=0;i<A.nbrAvions;i++){
      if (idd3==A.infos[i].id){
        
         
          printf("%s-%d-%s-%d\n",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut,A.infos[i].id);}
         }}
         else{
            printf("ce id n existe pas:\n");
            goto rechid;
         }
        }
         
          }
char idd4[20];
void recherchermod(){
    rechm:
    printf("entrer le modele: ");
    scanf("%s",idd4);
    for(i=0;i<A.nbrAvions;i++){
      if (strcasecmp(idd4,A.infos[i].model)==0){
          printf("%s-%d-%s-%d\n",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut,A.infos[i].id);}
          else {
            printf("ce modele n existe pas:\n");
            goto rechm;
         }
         }
         

}   
    
// void triid(){
//     Avions tmp;
//       for(i=0;i<A.nbrAvions;i++){
//         for(int j=i+1;A.nbrAvions;j++){
//           if (A.infos[i].id>A.infos[j].id)
//           {
//             tmp=A.infos[i];
//             A.infos[i]=A.infos[j];
//             A.infos[j]=tmp;
//           }
          
//         }
//       }
// }    
void tricap(){
    Avions tmp;
    for(i=0;i<A.nbrAvions;i++){
        for(int j=i+1;j<A.nbrAvions;j++){
            if(A.infos[i].capacite>A.infos[j].capacite){
                tmp=A.infos[i];
                A.infos[i]=A.infos[j];
                A.infos[j]=tmp;

            }
        }
    }

}  

void trimod(){
      Avions tmp;
    for(i=0;i<A.nbrAvions;i++){
        for(int j=i+1;j<A.nbrAvions;j++){
          if(strcasecmp(A.infos[i].model,A.infos[j].model)>0);
          tmp=A.infos[i];
          A.infos[i]=A.infos[j];
          A.infos[j]=tmp;
        }

}
}

int main(){
    aeroport A;
    int idd,choix4,choix5;
    int nbr;
    char AR[]="mohammedV";
    int N;
    int choix;
    do{printf("entrer le nom de l aeroport: ");
    scanf("%s",A.nom);}
    while(strcasecmp(A.nom,AR)!=0);
    label :
    printf("1--Ajouter un avion.\n");
    printf("2--Afficher la liste des avions.\n");
    printf("3--Modifier un avion .\n");
    printf("4--Supprimer un avion.\n");
    printf("5--Rechercher un avion.\n");
    printf("6--Trier les avions.\n");
    scanf("%d",&choix);
    switch(choix){
        case 1: ajouter();
            
                goto label;
                break;
        case 2:
                 afficher();
               
               goto label;
               break;
        case 3:
               modifier(idd);
               goto label;
               break;
        case 4: 
                supprimer();
                goto label;
                break;     
        case 5: 
                recherche:
                printf("rechercher par: \n");
                printf("1--id:\n");
                printf("2--model:\n");
                scanf("%d",&choix5);
                switch(choix5){
                    case 1: rechercher();
                            break;
                    case 2: recherchermod();
                            break;
                    default: goto recherche;               
                }
                goto label;
                break;
        case 6: 
                triers:    
                printf("trier par:\n"); 
                printf("1--modele:\n");     
                printf("2--capacite:\n");    
                scanf("%d",&choix4);
                switch(choix4){
                    case 1:
                        trimod();
                        
                        break;
                    case 2:tricap();
                           goto label;
                           break;  
                    default: goto triers;
                           }    
                
   

         default: goto label;       
    }
    







 




    return 0;
}