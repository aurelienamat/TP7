// Ex2.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
void echange(int* a, int* b);
int main()
{
    int* adr_deb = NULL;
    adr_deb = (int*)malloc( 6 * sizeof(int));
    //Test malloc
    if (adr_deb == NULL) {
        printf("Erreur");
        return 0;
    }
    else {
        printf("Success\n");
    }
    //Mémorisation des données et recherche du max 
    int max = adr_deb[0];
    for (int i = 0; i < 6; i++) {
        scanf_s("%d", &adr_deb[i]);
        if (max < adr_deb[i]) {
            max = adr_deb[i];
        }
    }

    //Tri bulle
    for (int j = 0; j < 6; j++) {
        for (int i = 1; i < 6-j; i++) {
            if (adr_deb[i] < adr_deb[i - 1]) {
                echange(&adr_deb[i], &adr_deb[i - 1]);
            }
        }
    }
    //Affichage
    printf("Ranger dans l'ordre croissant : \n");
    for (int i = 0; i < 6; i++) {
        printf("%d\n", adr_deb[i]);
    }
    printf("Le max est %d, ranger a l adresse %p", max,&max);

    return 0;
}

void echange(int* a, int* b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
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
