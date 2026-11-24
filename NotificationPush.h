#pragma once
#include "Notification.h"
class NotificationPush :public Notification
{
private:
	string application;
public:
	NotificationPush(string d, string m, string a);
	void afficher()const override;
	void envoyer()const override;
	~NotificationPush();


};

