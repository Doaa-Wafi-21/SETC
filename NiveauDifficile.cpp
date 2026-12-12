#include "NiveauDifficile.h"

NiveauDifficile::NiveauDifficile()
    : Niveau(
        0.09f,
        std::vector<Obstacle>
{
    // Obstacle 1
    Obstacle(Position(5, 5)),
        Obstacle(Position(6, 5)),
        Obstacle(Position(7, 5)),
        Obstacle(Position(8, 5)),

        // Obstacle 2
        Obstacle(Position(22, 22)),
        Obstacle(Position(23, 22)),
        Obstacle(Position(24, 22)),
        Obstacle(Position(25, 22)),

        // Obstacle 3
        Obstacle(Position(12, 10)),
        Obstacle(Position(12, 11)),
        Obstacle(Position(12, 12)),
        Obstacle(Position(12, 13)),
        Obstacle(Position(12, 14)),

        // Obstacle 4
        Obstacle(Position(18, 5)),
        Obstacle(Position(18, 6)),
        Obstacle(Position(18, 7)),
        Obstacle(Position(18, 8)),

        // Obstacle 5
        Obstacle(Position(5, 20)),
        Obstacle(Position(6, 20)),
        Obstacle(Position(7, 20)),
        Obstacle(Position(8, 20)),

        // Obstacle 6
        Obstacle(Position(25, 10)),
        Obstacle(Position(25, 11)),
        Obstacle(Position(25, 12)),
        Obstacle(Position(25, 13)),

        // Obstacle 7
        Obstacle(Position(15, 18)),
        Obstacle(Position(16, 18)),
        Obstacle(Position(17, 18)),
        Obstacle(Position(18, 18))
}
)
{
}

sf::Color NiveauDifficile::couleurSerpent() const
{
    return sf::Color::Blue;
}

NiveauDifficile::~NiveauDifficile()
{
}