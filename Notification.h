#pragma once
#include<iostream>
using namespace std;
class Notification
{
protected:
	string destinataire;
	string message;
public:
	Notification(string d, string m);
	virtual void afficher() const;
	virtual void envoyer() const = 0;
	virtual ~Notification();

};

