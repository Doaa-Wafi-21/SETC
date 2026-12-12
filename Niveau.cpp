#include "Niveau.h"

Niveau::Niveau(
    float v,
    const std::vector<Obstacle>& o)
    : vitesse(v), obstacles(o)
{
}

bool Niveau::pretAAvancer(sf::Clock& horloge)
{
    if (horloge.getElapsedTime().asSeconds() >= vitesse)
    {
        horloge.restart();
        return true;
    }

    return false;
}

bool Niveau::collisionObstacle(Position p) const
{
    for (const Obstacle& obstacle : obstacles)
    {
        if (obstacle.contient(p))
            return true;
    }

    return false;
}

void Niveau::dessiner(sf::RenderWindow& window) const
{
    for (const Obstacle& obstacle : obstacles)
    {
        obstacle.dessiner(window);
    }
}

void Niveau::actualiserSpecial()
{
}

void Niveau::nourritureMangee()
{
}

Niveau::~Niveau()
{
}