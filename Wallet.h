#pragma once
#include<iostream>
using namespace std;
class Wallet
{
private:
	const int id;
protected:
	char titulaire;
	double solde;
	const char devise ;
	static int nbWallets;
public:
	Wallet(char t, double s, char d);
	bool deposer(double montant);
	bool retirer(double montant);
	 void consulter() const;
	virtual double calculerFrais(double montant) = 0;
	virtual void afficherType()const =0;
	bool operator == (Wallet& W);










};

