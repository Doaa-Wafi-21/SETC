#include "Employes.h"
double Employes::valeurAugment = 0;
int Employes::compt = 0;

Employes::Employes(string n, double I)
	:matricule(++compt)
{
	this->nom = n;
	this->indiceSalaire = I;

}

void Employes::afficher() const
{
	cout << "le nom=" << this->nom << endl;
	cout << "matricule=" << this->matricule << endl;
	cout << "salaire=" << CalculerSalaire << endl;

}

double Employes::CalculerSalaire(double v) const
{
	Employes::valeurAugment = v;
	double salaire = this->indiceSalaire+((this->indiceSalaire * v)/100);
	return salaire;
}

Employes::~Employes()
{
}
