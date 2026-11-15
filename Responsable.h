#pragma once
#include "Employes.h"
class Responsable : public Employes
{
private:
	Employes**T;
	int nmbr;
	int nb;
public:
	Responsable(string n,double I,int nmbr);
	void afficher() const override;
	void ajouterEmploye(Employes* E);
	~Responsable();


};

