#pragma once
#include "Vehicule.h"
class Voiture : public Vehicule
{
private:
	int quantite;
public:
	Voiture(string m,int v, int q);
	void afficher()const override;
	~Voiture();
};

