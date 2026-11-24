#pragma once
#include<iostream>
using namespace std;
#include"Notification.h"
class GestionnaireNotifications
{
private:
	Notification** T;
	static int compteur ;
public:
	GestionnaireNotifications();
	void ajouter(Notification* n);
	void envoyerToute();
	~GestionnaireNotifications();

};

