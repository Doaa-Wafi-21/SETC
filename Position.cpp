#include "Position.h"

Position::Position(int a, int b)
    : x(a), y(b)
{
}

Position::Position(const Position& p)
    : x(p.x), y(p.y)
{
}

Position Position::avancer(int dx, int dy) const
{
    return Position(x + dx, y + dy);
}

bool Position::operator==(const Position& p) const
{
    return x == p.x && y == p.y;
}

bool Position::dansGrille() const
{
    return x >= 0 && x < 30 &&
        y >= 0 && y < 27;
}

void Position::dessiner(
    sf::RenderWindow& window,
    sf::Color couleur,
    bool tete) const
{
    sf::RectangleShape forme(sf::Vector2f(19.f, 19.f));

    forme.setPosition(
        static_cast<float>(x * 20),
        static_cast<float>(y * 20 + 60)
    );

    forme.setFillColor(couleur);
    window.draw(forme);

    if (tete)
    {
        sf::CircleShape oeil(2.5f);
        oeil.setFillColor(sf::Color::Black);

        oeil.setPosition(x * 20.f + 4.f, y * 20.f + 64.f);
        window.draw(oeil);

        oeil.setPosition(x * 20.f + 13.f, y * 20.f + 64.f);
        window.draw(oeil);
    }
}

Position::~Position()
{
}