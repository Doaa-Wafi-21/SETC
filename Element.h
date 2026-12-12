#pragma once
#include "Position.h"

class Element
{
private:
    Position position;

public:
    Element(Position p);

    bool estA(Position p) const;

    virtual void dessiner(
        sf::RenderWindow& window) const = 0;
    void dessinerPosition(
        sf::RenderWindow& window,
        sf::Color couleur) const;
    virtual ~Element();

};