#pragma once

#include <SFML/Graphics.hpp>
#include <string>

#include "Serpent.h"
#include "Nourriture.h"
#include "NiveauFacile.h"
#include "NiveauDifficile.h"
#include "NiveauExpert.h"

class Jeu
{
private:
    sf::RenderWindow window;
    sf::Font font;

    sf::Clock horloge;
    sf::Clock animationBackground;

    bool policeChargee;
    bool pause;
    bool gameOver;

    int score;
    int numeroNiveau;

    Serpent serpent;
    Nourriture nourriture;

    Niveau* niveau;

    void choisirNiveau(int n);
    void nouvellePartie();
    void placerNourriture();

    void traiterEvenements();
    void actualiser();
    void dessiner();

    void afficherTexte(
        const std::string& texte,
        float x,
        float y,
        unsigned int taille
    );

public:
    Jeu();

    void run();

    ~Jeu();
};