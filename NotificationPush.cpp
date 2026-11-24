#include "NotificationPush.h"

NotificationPush::NotificationPush(string d, string m, string a):Notification(d,m)
{
	this->application = a;
}

void NotificationPush::afficher() const
{
	cout << "	PUSH/utilisateur:" << this->destinataire << "/application:" << this->application << "/Message:" << this->message << endl;

}

void NotificationPush::envoyer() const
{
	cout << "envoyer cette Push:" << this->message <<"///" << "A:" << this->destinataire << endl;
}

NotificationPush::~NotificationPush()
{
	cout << "destructeur de la classe PUSH"<<endl;

}
