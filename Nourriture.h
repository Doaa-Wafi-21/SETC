#pragma once

#include "Element.h"

class Serpent;

class Nourriture : public Element
{
private:
    int points;
    sf::Color couleur;

public:
    Nourriture(Position p);

    bool mangeePar(const Serpent& serpent) const;

    int pointsObtenus() const;

    void dessiner(sf::RenderWindow& window) const override;

    ~Nourriture();
};