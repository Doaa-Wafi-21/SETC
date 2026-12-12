#include "Obstacle.h"

Obstacle::Obstacle(Position p)
    : Element(p)
{
}

bool Obstacle::contient(Position p) const
{
    return estA(p);
}

void Obstacle::dessiner(
    sf::RenderWindow& window) const
{
    dessinerPosition(
        window,
        sf::Color(130, 130, 130)
    );
}

Obstacle::~Obstacle()
{
}