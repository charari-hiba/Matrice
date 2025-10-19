// ConsoleApplication2.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Matrice.h"
int main()
{
	int n,i;
	cout << "donner taille n du tableau :" << endl;
	cin >> n;

	Matrice** M3 = new Matrice * [n];
for( i=0;i<n;i++)
	M3[i] = new Matrice();

for ( i = 0;i < n;i++) {
	cout << "remplissage de Matrice[" << i << "]:" << endl;
	M3[i]->remplisser();
}

for ( i = 0;i < n;i++) {
		cout << "M3[" << i << "]=" << endl;
		M3[i]->afficher();
}

for (i = 0;i < n;i++) {
	delete M3[i];
	M3[i] = nullptr;
}
delete[] M3;
M3 = nullptr;

	//allocation dynamique d'un tableau d'objets de type Matrice
	/*Matrice * T= new Matrice[n];
	for (int i = 0;i < n;i++) {
		cout << "remplissage de Matrice[" << i << "]:" << endl;
		T[i].remplisser();
	}
	for (int i = 0;i < n;i++) {
		cout << "T[" << i << "]=" << endl;
		T[i].afficher();
	}
	delete[] T;
*/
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
