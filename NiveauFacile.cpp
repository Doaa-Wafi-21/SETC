#include "NiveauFacile.h"

NiveauFacile::NiveauFacile()
    : Niveau(0.16f, std::vector<Obstacle>())
{
}

sf::Color NiveauFacile::couleurSerpent() const
{
    return sf::Color::Red;
}

NiveauFacile::~NiveauFacile()
{
}