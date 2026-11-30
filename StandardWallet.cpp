#include "StandardWallet.h"

StandardWallet::StandardWallet(char t, double s, char d):Wallet(t,s,d)
{

}

bool StandardWallet::deposer(double montant)
{
	this->Wallet::deposer(montant);
}

bool StandardWallet::retirer(double montant)
{
	this->Wallet::retirer(montant);
}

void StandardWallet::consulter() const
{
	this->Wallet::consulter();
}

double StandardWallet::calculerFrais(double montant)
{
	if (montant > 0) {

		return (montant * 2) / 100;
	}
}

void StandardWallet::afficherType() const
{
	cout << "type:standard Wallet" << endl;
}

bool StandardWallet::payer(double montant)
{
	if (montant > 0 && montant + calculerFrais(montant) >= this->solde) {
		this->solde = this->solde - (montant + calculerFrais(montant));
	}
}

bool StandardWallet::payer(double montant, char beneficiare)
{
	if (montant > 0 && montant + calculerFrais(montant) >= this->solde && beneficiare != NULL) {
		this->solde = this->solde - (montant + calculerFrais(montant));
	}
}

bool StandardWallet::transferer(double montant, Wallet& destinateur)
{
	if (this->operator==(destinateur) && montant > 0 && montant + calculerFrais(montant) >= this->solde) {
		this->payer(montant);
		destinateur.deposer(montant);
	}
	else {
		cout << "impossible de transferer" << endl;
	}


	
}
