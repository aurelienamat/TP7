// Ex4.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>

void saisie(float* aa, float* bb, float* cc) {
	printf("Entrez a : ");
	scanf_s("%f", aa);

	printf("Entrez b : ");
	scanf_s("%f", bb);

	printf("Entrez c : ");
	scanf_s("%f", cc);
}

float* calcul(float aa, float bb, float cc) {
	float* t = NULL;
	t = (float*)malloc(3 * sizeof(float));
	if (t == NULL) {
		printf("Erreur malloc");
		return t;
	}
	t[0] = (bb * bb) - (4 * aa * cc);
	t[1] = (-bb + sqrt(t[0])) / (2 * aa);
	t[2] = (-bb - sqrt(t[0])) / (2 * aa);
	if (t[0] == 0) {
		t[0] = 1;
	}
	else if (t[0] > 0) {
		t[0] = 2;
	}
	else {
		t[0] = 0;
	}
	return t;
}

int main()
{
	float a, b, c, * t = NULL;
	t = (float*)malloc(3 * sizeof(float));
	saisie(&a, &b, &c);
	t = calcul(a, b, c);
	//printf("Nombre de solutions\nSolution 1\nSolution 2\n");
	for (int i = 0; i < 3; i++) {
		printf("%f\n", t[i]);
	}
}
