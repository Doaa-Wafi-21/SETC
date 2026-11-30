#pragma once
#include "Wallet.h"
class StandardWallet :public Wallet
{
public:
	StandardWallet(char t, double s, char d);
	bool deposer(double montant);
	bool retirer(double montant);
	 virtual void consulter() const ;
	double calculerFrais(double montant) override ;
	void afficherType() const;
	bool payer(double montant);
	bool payer(double montant, char beneficiare);
	bool transferer(double montant, Wallet& destinateur);


};

