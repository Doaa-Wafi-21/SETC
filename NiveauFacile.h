#pragma once
#include "Niveau.h"

class NiveauFacile : public Niveau
{
public:
    NiveauFacile();

    sf::Color couleurSerpent() const override;

    ~NiveauFacile();
};