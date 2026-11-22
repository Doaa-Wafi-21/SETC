#pragma once
#include "Vehicule.h"
class VoitureElectro :public Vehicule
{
private:
	Vehicule* V;
	int nvBetterie;
public:
	VoitureElectro(string m,int v, int b);
	void afficher()const override;
	~VoitureElectro();
}