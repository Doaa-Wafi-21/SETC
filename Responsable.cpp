#include "Responsable.h"
#include <iostream>

Responsable::Responsable(string n,double I,int N)
	:Employes( n,  I)
{
	this->nb = 0;
	this->nmbr = N;
	this->T=new Employes*[this->nmbr];
	for (int i = 0;i < nmbr;i++) {
		this->T[i] = nullptr;
	}
}

void Responsable::afficher() const
{
	this->Employes::afficher();
	for (int i = 0;i < nb;i++) {
		T[i]->afficher();
	}

}

void Responsable::ajouterEmploye(Employes* E)
{
	if (this->nb < this->nmbr && E != nullptr) {
		this->T[nb] = E;
		nb++;
	}
	else { cout << "erroor" << endl; }
}

Responsable::~Responsable()
{
	delete[] T;
}
