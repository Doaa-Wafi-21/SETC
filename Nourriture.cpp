#include "Nourriture.h"
#include "Serpent.h"
#include <cstdlib>

Nourriture::Nourriture(Position p)
    : Element(p)
{
    int choix = std::rand() % 3;

    if (choix == 0)
    {
        points = 10;
        couleur = sf::Color::Green;
    }
    else if (choix == 1)
    {
        points = 20;
        couleur = sf::Color(255, 190, 0);
    }
    else
    {
        points = 30;
        couleur = sf::Color(180, 0, 255);
    }
}

bool Nourriture::mangeePar(
    const Serpent& serpent) const
{
    return estA(serpent.prochainePosition());
}

int Nourriture::pointsObtenus() const
{
    return points;
}

void Nourriture::dessiner(
    sf::RenderWindow& window) const
{
    dessinerPosition(window, couleur);
}

Nourriture::~Nourriture()
{
}