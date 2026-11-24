// SystémeNotification.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Notification.h"
#include"NotificationEmail.h"
#include"NotificationPush.h"
#include"NotificationSMS.h"
#include"GestionnaireNotifications.h"

int main()
{
	NotificationEmail *E=new NotificationEmail("sara@gmail.com", "nouvel connexion detectee", "securite");
	NotificationSMS *S=new NotificationSMS("0612345678", "Votre code est 4582", "orange");
	NotificationPush *P=new NotificationPush("user_102", "Paiment confirme", "MyBank");
	Notification**T = new Notification*[3];
	T[0] = E;
	T[1] = S;
	T[2] = P;
   for (int i = 0;i < 3;i++) {
		T[i]->afficher();
		T[i]->envoyer();
	}
   cout << "\\\\\\\\\\\\" << endl;
	GestionnaireNotifications G;
	G.ajouter(E);
	G.ajouter(S);
	G.ajouter(P);
	G.envoyerToute();
	cout << "\\\\\\\\\\\\\\" << endl;
	delete E;
	delete S;
	delete P;
	delete[]T;
	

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
