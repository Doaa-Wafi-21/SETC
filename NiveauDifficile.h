#pragma once
#include "Niveau.h"

class NiveauDifficile : public Niveau
{
public:
    NiveauDifficile();

    sf::Color couleurSerpent() const override;

    ~NiveauDifficile();
};