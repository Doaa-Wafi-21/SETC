#include "VoitureElectro.h"

VoitureElectro::VoitureElectro(string m,int v, int b) :Vehicule(m,v)
{
	this->nvBetterie = b;
}

void VoitureElectro::afficher() const
{
	this->Vehicule::afficher();
	cout << "niveau du betterie" <<nvBetterie<< endl;
}

VoitureElectro::~VoitureElectro()
{
}
