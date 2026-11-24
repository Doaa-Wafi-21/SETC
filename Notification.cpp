#include "Notification.h"

Notification::Notification(string d, string m)
{
	this->destinataire = d;
	this->message = m;
}

void Notification::afficher() const
{
	cout << "/" << this->destinataire << "/" << this->message << "/"  ;
}

Notification::~Notification()
{
	cout << "destructeur de la classe notification"<<endl ;
}
