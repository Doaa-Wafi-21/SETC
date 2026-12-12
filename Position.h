#pragma once
#include <SFML/Graphics.hpp>

class Position
{
private:
    int x;
    int y;

public:
    Position(int a = 0, int b = 0);
    Position(const Position& p);

    Position avancer(int dx, int dy) const;

    bool operator==(const Position& p) const;

    bool dansGrille() const;

    void dessiner(sf::RenderWindow& window,
        sf::Color couleur, bool tete = false) const;

    ~Position();
};