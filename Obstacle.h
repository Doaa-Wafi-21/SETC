#pragma once
#include "Element.h"

class Obstacle : public Element
{
public:
    Obstacle(Position p);

    bool contient(Position p) const;

    void dessiner(
        sf::RenderWindow& window) const override;

    ~Obstacle();
};