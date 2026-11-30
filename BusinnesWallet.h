#pragma once
#include "StandardWallet.h"
class BusinnesWallet :public StandardWallet
{
private:
	char nomEntreprise;
	int nbTransactionsPro ;
public:
	BusinnesWallet(char t, double s, char d, char E);
	bool deposer(double montant);
	bool retirer(double montant);
	 void consulter() const override;
	double calculerFrais(double montant) override;
	void afficherType()const;
	bool payer(double montant);
	bool payer(double montant, char beneficiare);
	bool transferer(double montant, Wallet& destinateur);
	bool payerFacture(double montant, char fournisseur);





};

