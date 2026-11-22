#include "Voiture.h"

Voiture::Voiture(string m,int v, int q) :Vehicule(m,v){
	this->quantite = q;

}

void Voiture::afficher() const
{
	this->Vehicule::afficher();
	cout << "quantité=" << this->quantite<<endl;
}

Voiture::~Voiture()
{
}
