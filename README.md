Projet C – Gestion des Étudiants et des Notes
1) Contexte & Objectifs
Créer une petite application en langage C (mode console) pour gérer des étudiants et leurs notes.
 Le but est d’apprendre à manipuler les structures ou les tableaux à deux dimensions.

3) Cahier des charges fonctionnel
F1. Ajouter un étudiant (CNE/ID, nom, prénom).


F2. Saisir les notes (0..20) pour un ensemble fixe de notes (ex. 3 ou 4 notes maximum).


F3. Calculer :


Moyenne par étudiant


Moyenne générale de la classe


F4. Afficher :


Liste des étudiants avec leurs notes et moyenne


Bulletin individuel


Pas de filière, pas de niveau, pas de tri, pas de recherche, pas de sauvegarde/chargement.

3) Modèle des données
3.1 Variante A – Struct
typedef struct {
    char  cne[20];
    char  nom[40];
    char  prenom[40];
    float notes[4];   // 4 notes maximum
    float moyenne;    // calculée
} Etudiant;

Etudiant classe[30]; // max 30 étudiants
int nbEtudiants = 0;

3.2 Variante B – Tableau 2D
Un tableau pour les infos (nom, prénom, CNE).


Un tableau notes[MAX_ETUDIANTS][4].



4) Architecture & Modules
Tout peut être codé dans un seul fichier main.c avec des fonctions séparées :
ajouterEtudiant()


saisirNotes()


calculerMoyenneEtudiant()


calculerMoyenneGenerale()


afficherEtudiants()


afficherBulletin()



5) Menu (Console)
1) Ajouter un étudiant
2) Saisir les notes d’un étudiant
3) Afficher tous les étudiants
4) Afficher bulletin d’un étudiant
5) Calculer la moyenne générale
0) Quitter


6) Exemple de fonctionnement
> 1) Ajouter étudiant
CNE: E001
Nom: Ali
Prénom: Omar

> 2) Saisir notes
Note1=15, Note2=14, Note3=12, Note4=16
Moyenne=14.25

> 3) Afficher tous
E001 | Ali Omar | [15, 14, 12, 16] | 14.25

> 5) Moyenne générale
= 14.25
