#include<stdio.h>
#include<string.h>
#include<stdlib.h>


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
    
    printf("entrer l id du avion:");
                scanf("%d",&idd);
                
                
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
                       
            } 
                          

                                        }
int idd2;                           
void supprimer(){
   
   printf("entrer l id du avion:");
   scanf("%d",&idd2);

                
                
                for(int j=idd2-1;j<A.nbrAvions;j++){
                    A.infos[j]=A.infos[j+1];
                    
                    // if (idd2==A.infos[i].id){  
                    //     A.infos[i]=A.infos[i+1];
                    //     A.nbrAvions--;
                    // }  

            }    
            A.nbrAvions--; 
        
        
    
    
}
    
    
    int idd3  ;        
void rechercher(){
     
     printf("entrer l id du avion:");
     scanf("%d",&idd3);
     for(i=0;i<A.nbrAvions;i++){
      if (idd3==A.infos[i].id){
        
         
          printf("%s-%d-%s-%d\n",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut,A.infos[i].id);}
         }
         
        
         
          }
char idd4[20];
void recherchermod(){

    printf("entrer le modele: ");
    scanf("%s",idd4);
    for(i=0;i<A.nbrAvions;i++){
      if (strcasecmp(idd4,A.infos[i].model)==0){
          printf("%s-%d-%s-%d\n",A.infos[i].model,A.infos[i].capacite,A.infos[i].statut,A.infos[i].id);}
          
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
          if(stricmp(A.infos[i].model,A.infos[j+1].model)>0);
          tmp=A.infos[i];
          A.infos[i]=A.infos[j];
          A.infos[j]=tmp;
        }

}
}
int nbr1=0;
void stdispo(){
    
    for(i=0;i<A.nbrAvions;i++){
        if(strcmp(A.infos[i].statut,"Disponible")==0){
        nbr1++;}
        
    }
    printf("les avions dispo:%d\n",nbr1);
}
void stmain(){
    int nbr2=0;
    for(i=0;i<A.nbrAvions;i++){
        if(strcmp(A.infos[i].statut,"EN maintenance")==0){
        nbr2++;}
        
}printf("les avions en maintenance :%d\n",nbr2);
}
void stvol(){
    int nbr3=0;
    for(i=0;i<A.nbrAvions;i++){
        if(strcmp(A.infos[i].statut,"En vol")==0){
        nbr3++;}
        
} 
     printf("les avions en vol :%d\n",nbr3);
}
void maxcap(){
    int max=A.infos[0].capacite;
    for(i=0;i<A.nbrAvions;i++){
        if (max<A.infos[i].capacite){
            max=A.infos[i].capacite;

        }
    }
     printf("la plus grande capacite:%d\n", max);
}
void mincap(){
    int min=A.infos[0].capacite;
    for(i=0;i<A.nbrAvions;i++){
        if (min>A.infos[i].capacite){
            min=A.infos[i].capacite;

        }
    }
    printf("la plus petite capacite:%d\n", min);
}
void coeff(){
    float coeff=(nbr1/A.nbrAvions)*100;
    printf("le coeff d occupation : %d\n",coeff);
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
    printf("7--statistiques:\n");
   
    scanf("%d",&choix);
    switch(choix){
        case 1: 
                ajouter();
            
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
                        goto label;
                        break;
                    case 2:tricap();
                           goto label;
                           break;  
                    default: goto triers;
                           }    
                
        case 7:
               
               printf("le nombre total: %d\n",A.nbrAvions);
               stdispo();
               stmain();
               stvol();
               maxcap();
               mincap();
               coeff();
        

         default: goto label;       
    }


    







 




    return 0;
}