#pragma once
#include "Employes.h"
class Comercial :public Employes
{
private:
	int vende;
public:
	Comercial(string n, double I);
	void Vente(int v);
	double  CalculerSalaire(double p) const override;
	void afficher() const override;
	


};

