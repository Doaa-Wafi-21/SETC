#pragma once
#include"Employes.h"
class Principal
{
private:
	Employes**E;
	int nombre;
	int n;
public:
	Principal(int n);
	void ajouterEmploye(Employes* e);
	double calculerSommeSalaire()const;
	void afficherSalaire() const;
	~Principal();


};

