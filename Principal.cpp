#include "Principal.h"
Principal::Principal(int n)
{
    this->nombre = n;
    this->n = 0;
    this->E = new Employes * [this->nombre];
    for (int i = 0;i < nombre;i++) {
        E[i] = nullptr;
    }
}
void Principal::ajouterEmploye(Employes* e)
{
    if (this->n < this->nombre && e != nullptr) {
        this->E[n] = e;
        n++;
    }
    else(cout << "errour" << endl);
        
}

double Principal::calculerSommeSalaire() const
{
    double somme = 0;

    for (int i=0;i<n;i++)
    { 
        if (E[i] != nullptr) {
            somme += E[i]->CalculerSalaire();

        }
    }

    return somme;
}

void Principal::afficherSalaire() const
{
    for (int i = 0;i < n;i++) {
        if (E[i] != nullptr) {
            E[i]->afficher();
            cout << "Salaire =" << calculerSommeSalaire << endl;
        }
    }
}

Principal::~Principal()
{
    delete[] E;
}

