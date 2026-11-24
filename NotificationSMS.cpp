#include "NotificationSMS.h"

NotificationSMS::NotificationSMS(string d, string m, string o):Notification(d,m)
{
	this->operateur = o;
}

void NotificationSMS::afficher() const
{
	cout << "SMS/Numero:" << this->destinataire << "Operateur:" << this->operateur << " / Message : " << this->message << endl;;
}

void NotificationSMS::envoyer() const
{
	cout << "envoyer cette SMS:" << this->message << "///" << "A:" << this->destinataire << endl;
}

NotificationSMS::~NotificationSMS()
{
	cout << "destructeur de la classe SMS"<<endl;

}
