#include "NotificationEmail.h"

NotificationEmail::NotificationEmail(string d, string m, string o) :Notification(d,m)
{
	this->objet = o;
}

void NotificationEmail::afficher() const
{
	cout << "Email/A:" << this->destinataire << "/objet:" << this->objet << "/Message:" << this->message << endl;
}

void NotificationEmail::envoyer() const
{
	 cout<<"envoyer cette Email:"<<this->message <<"///"<< "A:" << this->destinataire<< endl;
}

NotificationEmail::~NotificationEmail()
{
	cout << "destructeur de la classe Email"<<endl;
}
