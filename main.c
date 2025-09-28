#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<conio.h>

typedef struct {
    char *cne;
    char  *nom;
    char  *prenom;
    float *notes;
    float moyenne;
} Etudiant;

void Menu(Etudiant *classe , int *nbEtudiants);
void ajouterEtudiant(Etudiant *classe , int *nbEtudiants);
void afficherEtudiants(Etudiant *classe , int *nbEtudiants);
void echanger(Etudiant *classe , int i , int j);
void copieEtudiant(Etudiant *etudiant1 , Etudiant *etudiant2);
void trierEtudiant(Etudiant *classe , int *nbEtudiants);
int rechercherEtudiant (Etudiant *classe , int *nbEtudiants , char *cne);
float calculerMoyenneEtudiant(Etudiant *etudiant , int *nbEtudiants);
void saisirNotes(Etudiant *classe , int *nbEtudiants);

void ajouterEtudiant(Etudiant *classe , int *nbEtudiants){
    int i;
    system("cls"); system("color f0");
    textcolor(0); textbackground(7);
    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             Gestion des etudiants                       ");
    gotoxy(25,5); cprintf("                                                                         ");

    gotoxy(25,25); cprintf("                                                                         ");
    gotoxy(25,26); cprintf("            1:Ajouter   2:Modifier   3:Supprimer   4:Lister              ");
    gotoxy(25,27); cprintf("                                                                         ");

    gotoxy(35,7); cprintf(" Ajouter edudiant ");
    gotoxy(35,10);  printf("CNE              :");
    gotoxy(35,13);  printf("Nom              :");
    gotoxy(35,16); printf("Prenom           :");

    (classe+*nbEtudiants)->cne = malloc(20);
    (classe+*nbEtudiants)->nom = malloc(40);
    (classe+*nbEtudiants)->prenom = malloc(40);
    (classe+*nbEtudiants)->notes = malloc(4*sizeof(float));


    gotoxy(55,10);  gets((classe+*nbEtudiants)->cne);
    gotoxy(55,13);  gets((classe+*nbEtudiants)->nom);
    gotoxy(55,16);  gets((classe+*nbEtudiants)->prenom);

    (*nbEtudiants)++;
    textbackground(4);
    gotoxy(35,23); cprintf(" Etudiant enregistre avec succes ");
    getch();
    return  Menu(classe , nbEtudiants);
}

int rechercherEtudiant (Etudiant *classe , int *nbEtudiants , char *cne){
    int i;
    for(i=0 ; i<*nbEtudiants ; i++){
        if(strcmp(classe[i].cne , cne) == 0)
            return i;
    }
    return -1;
}


float calculerMoyenneEtudiant(Etudiant *etudiant , int *nbEtudiants){
    float moyenne = (*(etudiant->notes+0)+
                    *(etudiant->notes+1)+
                    *(etudiant->notes+2)+
                    *(etudiant->notes+3)) / 4;
    return moyenne;
}

void saisirNotes(Etudiant *classe , int *nbEtudiants){
    int indice;
    char *cne = malloc(20);

    system("cls"); system("color f0");
    textcolor(0); textbackground(7);
    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             Gestion des etudiants                       ");
    gotoxy(25,5); cprintf("                                                                         ");

    gotoxy(25,25); cprintf("                                                                         ");
    gotoxy(25,26); cprintf("            1:Ajouter   2:Modifier   3:Supprimer   4:Lister              ");
    gotoxy(25,27); cprintf("                                                                         ");

    gotoxy(35,7); cprintf(" Ajouter notes");
    gotoxy(35,10);  printf("CNE              :");
    gotoxy(35,13);  printf("Notes 1          :");
    gotoxy(35,16);  printf("Notes 2          :");
    gotoxy(35,19);  printf("Notes 3          :");
    gotoxy(35,22);  printf("Notes 4          :");

    gotoxy(53,10); scanf("%s",cne);
    indice = rechercherEtudiant(classe , nbEtudiants , cne);
    if(indice != -1){
        gotoxy(53,13);  scanf("%f",((classe+indice)->notes+0));
        gotoxy(53,16);  scanf("%f",((classe+indice)->notes+1));
        gotoxy(53,19);  scanf("%f",((classe+indice)->notes+2));
        gotoxy(53,22);  scanf("%f",((classe+indice)->notes+3));

        (classe+indice)->moyenne = calculerMoyenneEtudiant(classe+indice , nbEtudiants);

        textbackground(4);
        gotoxy(35,24); cprintf(" Notes enregistre avec succes ");
    }else{
        textcolor(1); textbackground(4);
        gotoxy(35,24);   cprintf("ce CNE de etudiant n'existe pas ");
    }
    getch();
    return  Menu(classe , nbEtudiants);
}

void afficherEtudiants(Etudiant *classe , int *nbEtudiants){
    int i;
    system("cls"); system("color f0");
    textcolor(0); textbackground(7);
    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             lister les etudiants                        ");
    gotoxy(25,5); cprintf("                                                                         ");

    gotoxy(25,25); cprintf("                                                                         ");
    gotoxy(25,26); cprintf("            1:Ajouter   2:Modifier   3:Supprimer   4:Lister              ");
    gotoxy(25,27); cprintf("                                                                         ");

    textbackground(4);
    gotoxy(5,8); cprintf("CNE");
    gotoxy(20,8); cprintf("Nom");
    gotoxy(35,8); cprintf("Prenom");
    gotoxy(50,8); cprintf("Note 1");
    gotoxy(65,8); cprintf("Note 2");
    gotoxy(80,8); cprintf("Note 3");
    gotoxy(95,8); cprintf("Note 4");
    gotoxy(110,8); cprintf("Moyenne");


    if(*nbEtudiants==0){
        textcolor(1); textbackground(4);
        gotoxy(35,10); cprintf("Accun etudiant enregistre !");
        getch();
        return  Menu(classe , nbEtudiants);
    }

    for(i=0 ; i<*nbEtudiants ; i++){
        gotoxy(5,10+i); printf("%s",(classe+i)->cne);
        gotoxy(20,10+i); printf("%s",(classe+i)->nom);
        gotoxy(35,10+i); printf("%s",(classe+i)->prenom);
        gotoxy(50,10+i); printf("%.2f",*((classe+i)->notes+0));
        gotoxy(65,10+i); printf("%.2f",*((classe+i)->notes+1));
        gotoxy(80,10+i); printf("%.2f",*((classe+i)->notes+2));
        gotoxy(95,10+i); printf("%.2f",*((classe+i)->notes+3));
        gotoxy(110,10+i); printf("%.2f",((classe+i)->moyenne));

    }
    getch();
    return  Menu(classe , nbEtudiants);
}

void calculerMoyenneGenerale(Etudiant *classe , int *nbEtudiants){

    float moyenneGenerale , sommeGenerale = 0;
    int i;

    system("cls"); system("color f0");
    textcolor(0); textbackground(7);

    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             Gestion des etudiants                       ");
    gotoxy(25,5); cprintf("                                                                         ");

    gotoxy(25,25); cprintf("                                                                         ");
    gotoxy(25,26); cprintf("            1:Ajouter   2:Modifier   3:Supprimer   4:Lister              ");
    gotoxy(25,27); cprintf("                                                                         ");

    if(*nbEtudiants==0){
        textcolor(1); textbackground(4);
        gotoxy(35,10); cprintf("Accun etudiant enregistre !");
        getch();
        return  Menu(classe , nbEtudiants);
    }

    for(i=0 ; i<*nbEtudiants ; i++){
        sommeGenerale += (classe+i)->moyenne;
    }

    moyenneGenerale = sommeGenerale / *nbEtudiants;

    textbackground(4);
    gotoxy(35,10); cprintf("Moyenne enerale   :  %.2f", moyenneGenerale);

    getch();
    return  Menu(classe , nbEtudiants);
}

void afficherBulletin(Etudiant *classe , int *nbEtudiants){
    int indice;
    char *cne = malloc(20);
    system("cls"); system("color f0");
    textcolor(0); textbackground(7);
    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             Gestion des etudiants                       ");
    gotoxy(25,5); cprintf("                                                                         ");

    gotoxy(25,25); cprintf("                                                                         ");
    gotoxy(25,26); cprintf("            1:Ajouter   2:Modifier   3:Supprimer   4:Lister              ");
    gotoxy(25,27); cprintf("                                                                         ");

    gotoxy(35,7); cprintf(" Afficher bulletin ");
    gotoxy(35,9);  printf("CNE              :");
    gotoxy(35,11);  printf("Notes 1          :");
    gotoxy(35,13);  printf("Notes 2          :");
    gotoxy(35,15);  printf("Notes 3          :");
    gotoxy(35,17);  printf("Notes 4          :");
    gotoxy(35,19);  printf("Moyenne          :");

    gotoxy(53,9); scanf("%s",cne);
    indice = rechercherEtudiant(classe , nbEtudiants , cne);
    if(indice != -1){
        gotoxy(53,11); printf("%.2f",*((classe+indice)->notes+0));
        gotoxy(53,13); printf("%.2f",*((classe+indice)->notes+1));
        gotoxy(53,15); printf("%.2f",*((classe+indice)->notes+2));
        gotoxy(53,17); printf("%.2f",*((classe+indice)->notes+3));
        gotoxy(53,19); printf("%.2f",(classe+indice)->moyenne);

    }else{
        textcolor(1); textbackground(4);
        gotoxy(35,24);   cprintf("ce numero de etudiant n'existe pas ");
    }
    getch();
    return  Menu(classe , nbEtudiants);
}



void Menu(Etudiant *classe , int *nbEtudiants){
    char choix;
    system("cls"); system("color f0");
    textcolor(0); textbackground(4);
    gotoxy(25,3); cprintf("                                                                         ");
    gotoxy(25,4); cprintf("                             Gestion des etudiant                        ");
    gotoxy(25,5); cprintf("                                                                         ");

    textcolor(2);textbackground(7);
    gotoxy(35,7); cprintf("                                                    ");
    gotoxy(35,8); cprintf("        1-Ajouter un etudiant                       ");
    gotoxy(35,9); cprintf("                                                    ");
    gotoxy(35,10);cprintf("        2-Saisir les notes d’un etudiant            ");
    gotoxy(35,11);cprintf("                                                    ");
    gotoxy(35,12);cprintf("        3-Afficher tous les atudiants               ");
    gotoxy(35,13);cprintf("                                                    ");
    gotoxy(35,14);cprintf("        4-Afficher bulletin d’un etudiant           ");
    gotoxy(35,15);cprintf("                                                    ");
    gotoxy(35,16);cprintf("        5-Calculer la moyenne generale              ");
    gotoxy(35,17);cprintf("                                                    ");
    gotoxy(35,18);cprintf("        0-Quiter                                    ");
    gotoxy(35,19);cprintf("                                                    ");

    do{

        gotoxy(35,21);printf("Entrez votre choix :  ");
        choix=getch();

    }while(choix!='1' && choix!='2' && choix!='3' && choix!='4' && choix!='5' && choix!='0');

    switch(choix){
        case '1' : ajouterEtudiant(classe , nbEtudiants); break;
        case '2' : saisirNotes(classe , nbEtudiants); break;
        case '3' : afficherEtudiants(classe , nbEtudiants); break;
        case '4' : afficherBulletin(classe , nbEtudiants); break;
        case '5' : calculerMoyenneGenerale(classe , nbEtudiants); break;
        case '0' : exit(0); break;
    }
}


int main(){
    Etudiant *classe = malloc(30*sizeof(Etudiant));
    int nbEtudiants = 0;

    Menu(classe , &nbEtudiants);


    return 0;
}
