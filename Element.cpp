#include "Element.h"

Element::Element(Position p)
    : position(p)
{
}

bool Element::estA(Position p) const
{
    return position == p;
}
void Element::dessinerPosition(
    sf::RenderWindow& window,
    sf::Color couleur) const
{
    position.dessiner(window, couleur);
}

Element::~Element()
{
}