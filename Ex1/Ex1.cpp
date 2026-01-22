// Ex1.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <stdlib.h>

int main()
{
    double *adr1=NULL, *adr2=NULL;
    adr1 = (double*)malloc(sizeof(double));
    adr2 = (double*)malloc(sizeof(double));
    if (adr1 == NULL || adr2 == NULL) {
        printf("Erreur");
        return 0;
    }
    else {
        printf("Success\n");
    }

    *adr1 = -45.78;
    *adr2 = 678.89;

    printf("\nadr1 d'adresse %p,pointe vers %p de valeur %f.\n",&adr1, adr1, *adr1);

    printf("\nadr2 d'adresse %p,pointe vers %p de valeur %f.\n", &adr2, adr2, *adr2);

    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
