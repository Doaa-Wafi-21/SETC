#pragma once

#include "Obstacle.h"
#include <vector>

class Niveau
{
protected:
    float vitesse;

private:
    std::vector<Obstacle> obstacles;

public:
    Niveau(float v, const std::vector<Obstacle>& o);

    bool pretAAvancer(sf::Clock& horloge);

    virtual bool collisionObstacle(Position p) const;

    virtual void dessiner(sf::RenderWindow& window) const;

    virtual void actualiserSpecial();

    virtual void nourritureMangee();

    virtual sf::Color couleurSerpent() const = 0;

    virtual ~Niveau();
};