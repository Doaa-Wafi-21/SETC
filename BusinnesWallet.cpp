#include "BusinnesWallet.h"

BusinnesWallet::BusinnesWallet(char t, double s, char d, char E):StandardWallet(t,s,d)
{
	this->nbTransactionsPro = 0;
	this->nomEntreprise = E;

}

bool BusinnesWallet::deposer(double montant)
{
	this->Wallet::deposer(montant);

}

bool BusinnesWallet::retirer(double montant)
{
	this->Wallet::retirer(montant);
}

void BusinnesWallet::consulter() const
{
	this->Wallet::consulter();
	cout << "nom de lentreprise:" << this->nomEntreprise << endl;
	cout << "bTransactionsPro" << this->nbTransactionsPro << endl;
}

double BusinnesWallet::calculerFrais(double montant)
{
	if (montant > 0) {

		return (montant * 1) / 100;
	}
}

void BusinnesWallet::afficherType()const
{
	cout << "type:BusinnesWallet" << endl;

}

bool BusinnesWallet::payer(double montant)
{
	this->StandardWallet::payer(montant);
}

bool BusinnesWallet::payer(double montant, char beneficiare)
{
	this->StandardWallet::payer(montant, beneficiare);
}

bool BusinnesWallet::transferer(double montant, Wallet& destinateur)
{
	this->StandardWallet::transferer(montant, destinateur);
}

bool BusinnesWallet::payerFacture(double montant, char fournisseur)
{
	if (this->payer(montant, fournisseur)) {
		nbTransactionsPro++;
		cout << "paiment reussi" << endl;
	}
	cout << "paiment refuser" << endl;
}
