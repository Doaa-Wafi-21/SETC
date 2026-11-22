#include "Vehicule.h"

Vehicule::Vehicule(string m, int v)
{
	this->Marque = m;
	this->vitesse = v;
}

void Vehicule::afficher() const
{
	cout << "la marque=" << this->Marque << endl;
	cout << " la vitesse=" << this->vitesse << endl;
}
Vehicule::~Vehicule()
{
}
