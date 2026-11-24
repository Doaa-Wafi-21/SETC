#include "GestionnaireNotifications.h"
int GestionnaireNotifications::compteur = 0;

GestionnaireNotifications::GestionnaireNotifications()
{
	this->T = new Notification *[100];
	for (int i=0;i< 100;i++) {
		T[compteur] = nullptr;
	}
}

void GestionnaireNotifications::ajouter(Notification* n)
{
	if (n != nullptr&&compteur<100) {
		T[compteur] = n;
		compteur++;
	}
	else { cout << "NOTIFICATION INVALIDE" << endl; }

}

void GestionnaireNotifications::envoyerToute()
{
	for (int i = 0;i <compteur;i++) {
		T[i]->envoyer();
	}
}

GestionnaireNotifications::~GestionnaireNotifications()
{
	delete[]T;
}
