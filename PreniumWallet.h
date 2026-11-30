#pragma once
#include "StandardWallet.h"
class PreniumWallet : public StandardWallet
{
private:
	double cachBackCumule;
public:
	PreniumWallet(char t, double s, char d);
	bool deposer(double montant);
	bool retirer(double montant);
	void consulter() const override;
	double calculerFrais(double montant) override;
	void afficherType()const;
	bool payer(double montant);
	bool payer(double montant, char beneficiare);
	bool transferer(double montant, Wallet& destinateur);
	void utiliserCachBack(double montant);



};

