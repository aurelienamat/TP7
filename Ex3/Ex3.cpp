// Ex3.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>

int main()
{
	int taille = 100;
	char* miaou = NULL;
	miaou = (char*)malloc(taille * sizeof(char));
	if (miaou == NULL) {
		printf("Echec Malloc");
		return 1;
	}
	else {
		printf("Success\n");
	}

	fgets(miaou, taille, stdin);

	int i = 0;
	while (miaou[i] != '\n' && miaou[i] != '\0') { //Rajout de la condition \0 au cas ou l'utilisateur rentre le nombre maximal de caractere
		printf("%c %p\n", miaou[i], &miaou[i]);
		i++;
	}

	return 0;
}