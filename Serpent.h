#pragma once

#include "Element.h"
#include <vector>

class Niveau;

class Serpent : public Element
{
private:
    std::vector<Position> corps;

    int dx;
    int dy;

    sf::Color couleur;

    bool directionChangee;

public:
    Serpent(sf::Color c = sf::Color::Red);

    void changerDirection(int x, int y);

    Position prochainePosition() const;

    void avancer(bool grandir);

    bool contient(Position p) const;

    bool collisionSoi() const;

    bool collisionMur() const;

    bool collisionObstacle(const Niveau& niveau) const;

    void dessiner(
        sf::RenderWindow& window) const override;

    ~Serpent();
};