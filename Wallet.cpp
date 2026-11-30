#include "Wallet.h"
int Wallet::nbWallets = 0;

Wallet::Wallet(char t, double s, char d):id(++nbWallets),devise(d)
{
	this->titulaire = t;
	this->solde = s;
}

bool Wallet::deposer(double montant)
{
	if (montant > 0) {
		this->solde = this->solde + montant;
	}
	else { cout << "ereuuur" << endl; }
}

bool Wallet::retirer(double montant)
{
	if (montant > 0 && montant <= this->solde) {
		this->solde = this->solde - montant;
	}
	else { cout << "erreuuur" << endl; }
}

void Wallet::consulter() const
{
	cout << "Bonjour MONSIEUR/MADAME" << this->titulaire << endl;
	cout << "votre id est" << this->id << endl;
	cout << "votre solde est" << this->solde << endl;
	cout << "votre devise est" << this->devise << endl;
}

bool Wallet::operator==(Wallet& W)
{
	return this->devise==W.devise;
}




