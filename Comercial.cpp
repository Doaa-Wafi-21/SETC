#include "Comercial.h"

Comercial::Comercial(string n, double I)
	:Employes(n, I)
{

	this->vende = 0;
}

void Comercial::Vente(int v)
{
	this->vende= v;
}

double Comercial::CalculerSalaire(double p) const
{
	double commission = this->vende * p;
	return commission * CalculerSalaire(p);
}

void Comercial::afficher() const
{
	Employes::afficher();
	cout << "vende du dernier mois" << this->vende << endl;
}

