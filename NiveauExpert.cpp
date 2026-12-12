#include "NiveauExpert.h"

NiveauExpert::NiveauExpert()
    : Niveau(
        0.13f,
        std::vector<Obstacle>
{
    Obstacle(Position(4, 4)),
        Obstacle(Position(5, 4)),
        Obstacle(Position(6, 4)),
        Obstacle(Position(7, 4)),

        Obstacle(Position(20, 4)),
        Obstacle(Position(21, 4)),
        Obstacle(Position(22, 4)),
        Obstacle(Position(23, 4)),

        Obstacle(Position(4, 20)),
        Obstacle(Position(5, 20)),
        Obstacle(Position(6, 20)),
        Obstacle(Position(7, 20)),

        Obstacle(Position(22, 19)),
        Obstacle(Position(23, 19)),
        Obstacle(Position(24, 19)),
        Obstacle(Position(25, 19)),

        Obstacle(Position(14, 5)),
        Obstacle(Position(14, 6)),
        Obstacle(Position(14, 7)),
        Obstacle(Position(14, 8)),
        Obstacle(Position(14, 9)),

        Obstacle(Position(10, 15)),
        Obstacle(Position(11, 15)),
        Obstacle(Position(12, 15)),
        Obstacle(Position(13, 15)),

        Obstacle(Position(19, 12)),
        Obstacle(Position(19, 13)),
        Obstacle(Position(19, 14))
}
),
zoneDangereuse(Position(15, 10)),
mouvement(0),
positionZoneIndex(0),
nombreNourritures(0)
{
    obstaclesMobiles.push_back(Position(7, 10));
    obstaclesMobiles.push_back(Position(8, 10));

    obstaclesMobiles.push_back(Position(22, 17));
    obstaclesMobiles.push_back(Position(23, 17));
}

bool NiveauExpert::collisionObstacle(Position p) const
{
    if (Niveau::collisionObstacle(p))
        return true;

    if (p == zoneDangereuse)
        return true;

    for (const Position& obstacle : obstaclesMobiles)
    {
        if (p == obstacle)
            return true;
    }

    return false;
}

void NiveauExpert::actualiserSpecial()
{
    if (horlogeObstacles.getElapsedTime().asSeconds() >= 0.35f)
    {
        horlogeObstacles.restart();

        mouvement++;

        if (mouvement > 5)
            mouvement = 0;

        obstaclesMobiles[0] = Position(7 + mouvement, 10);
        obstaclesMobiles[1] = Position(8 + mouvement, 10);

        obstaclesMobiles[2] = Position(22 - mouvement, 17);
        obstaclesMobiles[3] = Position(23 - mouvement, 17);
    }

    if (horlogeZone.getElapsedTime().asSeconds() >= 2.5f)
    {
        horlogeZone.restart();

        Position positions[] =
        {
            Position(15, 10),
            Position(5, 12),
            Position(24, 8),
            Position(12, 20),
            Position(26, 22),
            Position(3, 23)
        };

        positionZoneIndex++;

        if (positionZoneIndex >= 6)
            positionZoneIndex = 0;

        zoneDangereuse = positions[positionZoneIndex];
    }
}

void NiveauExpert::nourritureMangee()
{
    nombreNourritures++;

    if (nombreNourritures == 1)
        vitesse = 0.10f;

    else if (nombreNourritures == 2)
        vitesse = 0.075f;

    else if (nombreNourritures >= 3)
        vitesse = 0.055f;
}

void NiveauExpert::dessiner(sf::RenderWindow& window) const
{
    Niveau::dessiner(window);

    for (const Position& obstacle : obstaclesMobiles)
    {
        obstacle.dessiner(
            window,
            sf::Color(0, 220, 255)
        );
    }

    zoneDangereuse.dessiner(
        window,
        sf::Color(255, 0, 0)
    );
}

sf::Color NiveauExpert::couleurSerpent() const
{
    return sf::Color(180, 0, 255);
}

NiveauExpert::~NiveauExpert()
{
}