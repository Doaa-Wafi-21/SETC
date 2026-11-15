#pragma once
#include<iostream>
using namespace std;
class Employes
{
private:
	string nom;
	const int matricule ;
	protected:double indiceSalaire;
	static double valeurAugment;
	static int compt;
public:
	Employes(string, double);
	 virtual void afficher() const;
	virtual double CalculerSalaire(double v) const;
	~Employes();
};

