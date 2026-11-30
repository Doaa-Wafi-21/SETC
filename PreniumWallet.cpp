#include "PreniumWallet.h"

PreniumWallet::PreniumWallet(char t, double s, char d):StandardWallet(t,s,d)
{
	this->cachBackCumule = 0;

}

bool PreniumWallet::deposer(double montant)
{
	this->Wallet::deposer(montant);

}

bool PreniumWallet::retirer(double montant)
{
	this->Wallet::retirer(montant);

}

 void PreniumWallet::consulter() const
{
	this->Wallet::consulter();
	cout << "CachBack=" << this->cachBackCumule << endl;

}

double PreniumWallet::calculerFrais(double montant)
{
	if (montant > 0) {

		return (montant * 0.5) / 100;
	};
}

void PreniumWallet::afficherType() const
{
	cout << "type:PreniumWallet" << endl;

}

bool PreniumWallet::payer(double montant)
{
	if (this->StandardWallet::payer(montant)) {
		this->cachBackCumule = (montant * 1) / 100;
	};

}

bool PreniumWallet::payer(double montant, char beneficiare)
{
	if (this->StandardWallet::payer(montant, beneficiare)) {
		this->cachBackCumule = (montant * 1) / 100;
	}
}

bool PreniumWallet::transferer(double montant, Wallet& destinateur)
{
	this->StandardWallet::transferer(montant, destinateur);

}

void PreniumWallet::utiliserCachBack(double montant)
{
	this->solde = solde + cachBackCumule;
	cachBackCumule = 0;
}
