#include "Jeu.h"
#include "NiveauExpert.h"

#include <cstdlib>
#include <ctime>
#include <cmath>

Jeu::Jeu()
    : window(sf::VideoMode(600, 600), "SERPENT GAME"),
    policeChargee(false),
    pause(false),
    gameOver(false),
    score(0),
    numeroNiveau(0),
    serpent(sf::Color::Red),
    nourriture(Position(10, 10)),
    niveau(nullptr)
{
    window.setFramerateLimit(60);

    policeChargee = font.loadFromFile("arial.ttf");

    std::srand(static_cast<unsigned int>(std::time(nullptr)));
}

void Jeu::choisirNiveau(int n)
{
    delete niveau;
    niveau = nullptr;

    numeroNiveau = n;

    if (n == 1)
        niveau = new NiveauFacile();

    else if (n == 2)
        niveau = new NiveauDifficile();

    else if (n == 3)
        niveau = new NiveauExpert();

    if (niveau != nullptr)
    {
        serpent = Serpent(niveau->couleurSerpent());
        nouvellePartie();
    }
}

void Jeu::nouvellePartie()
{
    score = 0;
    pause = false;
    gameOver = false;

    serpent = Serpent(niveau->couleurSerpent());

    placerNourriture();

    horloge.restart();
}

void Jeu::placerNourriture()
{
    Position p;

    do
    {
        p = Position(
            std::rand() % 30,
            std::rand() % 27
        );

    } while (
        serpent.contient(p) ||
        niveau->collisionObstacle(p)
        );

    nourriture = Nourriture(p);
}

void Jeu::traiterEvenements()
{
    sf::Event event;

    while (window.pollEvent(event))
    {
        if (event.type == sf::Event::Closed)
        {
            window.close();
        }

        // GESTION DES CLICS DE LA SOURIS
        if (event.type == sf::Event::MouseButtonPressed &&
            event.mouseButton.button == sf::Mouse::Left)
        {
            int x = event.mouseButton.x;
            int y = event.mouseButton.y;

            // MENU PRINCIPAL
            if (numeroNiveau == 0)
            {
                if (x >= 150 && x <= 450 &&
                    y >= 250 && y <= 315)
                {
                    choisirNiveau(1);
                }

                else if (x >= 150 && x <= 450 &&
                    y >= 340 && y <= 405)
                {
                    choisirNiveau(2);
                }

                else if (x >= 150 && x <= 450 &&
                    y >= 430 && y <= 495)
                {
                    choisirNiveau(3);
                }
            }

            // GAME OVER
            else if (gameOver)
            {
                if (x >= 20 && x <= 200 &&
                    y >= 350 && y <= 410)
                {
                    choisirNiveau(1);
                }

                else if (x >= 210 && x <= 390 &&
                    y >= 350 && y <= 410)
                {
                    choisirNiveau(2);
                }

                else if (x >= 400 && x <= 580 &&
                    y >= 350 && y <= 410)
                {
                    choisirNiveau(3);
                }
            }

            // PAUSE
            else if (pause)
            {
                // BOUTON REPRENDRE
                if (x >= 150 && x <= 450 &&
                    y >= 350 && y <= 415)
                {
                    pause = false;
                    horloge.restart();
                }

                // BOUTON PAUSE EN HAUT
                else if (x >= 470 && x <= 590 &&
                    y >= 45 && y <= 90)
                {
                    pause = false;
                    horloge.restart();
                }
            }

            // BOUTON PAUSE EN HAUT
            else if (x >= 470 && x <= 590 &&
                y >= 45 && y <= 90)
            {
                pause = true;
                horloge.restart();
            }
        }

        // GESTION DU CLAVIER
        if (event.type == sf::Event::KeyPressed)
        {
            sf::Keyboard::Key touche = event.key.code;

            // MENU PRINCIPAL
            if (numeroNiveau == 0)
            {
                if (touche == sf::Keyboard::Num1)
                    choisirNiveau(1);

                else if (touche == sf::Keyboard::Num2)
                    choisirNiveau(2);

                else if (touche == sf::Keyboard::Num3)
                    choisirNiveau(3);
            }

            // GAME OVER
            else if (gameOver)
            {
                if (touche == sf::Keyboard::Num1)
                    choisirNiveau(1);

                else if (touche == sf::Keyboard::Num2)
                    choisirNiveau(2);

                else if (touche == sf::Keyboard::Num3)
                    choisirNiveau(3);

                else if (touche == sf::Keyboard::Escape)
                {
                    numeroNiveau = 0;

                    delete niveau;
                    niveau = nullptr;
                }
            }

            else
            {
                if (touche == sf::Keyboard::Escape)
                {
                    numeroNiveau = 0;

                    delete niveau;
                    niveau = nullptr;
                }

                // REPRENDRE OU METTRE EN PAUSE AVEC P
                else if (touche == sf::Keyboard::P)
                {
                    pause = !pause;
                    horloge.restart();
                }

                // DEPLACEMENT DU SERPENT
                else if (!pause)
                {
                    if (touche == sf::Keyboard::Up)
                        serpent.changerDirection(0, -1);

                    else if (touche == sf::Keyboard::Down)
                        serpent.changerDirection(0, 1);

                    else if (touche == sf::Keyboard::Left)
                        serpent.changerDirection(-1, 0);

                    else if (touche == sf::Keyboard::Right)
                        serpent.changerDirection(1, 0);
                }
            }
        }
    }
}

void Jeu::actualiser()
{
    if (numeroNiveau == 0 || pause || gameOver)
        return;

    if (!niveau->pretAAvancer(horloge))
        return;

    niveau->actualiserSpecial();

    bool mange = nourriture.mangeePar(serpent);

    int points = nourriture.pointsObtenus();

    serpent.avancer(mange);

    if (serpent.collisionMur() ||
        serpent.collisionSoi() ||
        serpent.collisionObstacle(*niveau))
    {
        gameOver = true;
        return;
    }

    if (mange)
    {
        score += points;

        niveau->nourritureMangee();

        if (numeroNiveau == 1 && score >= 100)
        {
            choisirNiveau(2);
            return;
        }

        if (numeroNiveau == 2 && score >= 100)
        {
            choisirNiveau(3);
            return;
        }

        placerNourriture();
    }
}

void Jeu::afficherTexte(
    const std::string& texte,
    float x,
    float y,
    unsigned int taille)
{
    if (!policeChargee)
        return;

    sf::Text t;

    t.setFont(font);
    t.setString(texte);
    t.setCharacterSize(taille);
    t.setFillColor(sf::Color::White);
    t.setPosition(x, y);

    window.draw(t);
}

void Jeu::dessiner()
{
    float temps = animationBackground.getElapsedTime().asSeconds();

    window.clear(sf::Color(5, 8, 35));

    for (int i = 0; i < 30; i++)
    {
        sf::RectangleShape bande(sf::Vector2f(600, 20));

        bande.setPosition(0, i * 20);

        bande.setFillColor(sf::Color(
            5 + i / 3,
            8 + i / 4,
            35 + i
        ));

        window.draw(bande);
    }

    for (int x = 0; x < 600; x += 40)
    {
        sf::RectangleShape ligne(sf::Vector2f(1, 600));

        ligne.setPosition(x, 0);
        ligne.setFillColor(sf::Color(30, 80, 130, 45));

        window.draw(ligne);
    }

    for (int y = 0; y < 600; y += 40)
    {
        sf::RectangleShape ligne(sf::Vector2f(600, 1));

        ligne.setPosition(0, y);
        ligne.setFillColor(sf::Color(30, 80, 130, 45));

        window.draw(ligne);
    }

    for (int i = 0; i < 25; i++)
    {
        float x = std::fmod(
            i * 97.f + temps * (15.f + i % 4 * 8.f),
            600.f
        );

        float y = 30.f + static_cast<float>((i * 73) % 550);

        sf::CircleShape etoile(3);

        etoile.setPosition(x, y);
        etoile.setFillColor(sf::Color(0, 220, 255, 180));

        window.draw(etoile);
    }

    // MENU PRINCIPAL
    if (numeroNiveau == 0)
    {
        sf::RectangleShape cadre(sf::Vector2f(440, 100));

        cadre.setPosition(80, 45);
        cadre.setFillColor(sf::Color(10, 25, 65, 230));
        cadre.setOutlineThickness(3);
        cadre.setOutlineColor(sf::Color(0, 220, 255));

        window.draw(cadre);

        afficherTexte("SNAKE GAME", 145, 65, 55);

        afficherTexte("WELCOME PLAYER", 190, 160, 22);

        afficherTexte("CHOOSE YOUR LEVEL", 195, 190, 20);

        // LEVEL 1
        sf::RectangleShape bouton1(sf::Vector2f(300, 65));

        bouton1.setPosition(150, 250);
        bouton1.setFillColor(sf::Color(0, 145, 100));
        bouton1.setOutlineThickness(3);
        bouton1.setOutlineColor(sf::Color(100, 255, 190));

        window.draw(bouton1);

        afficherTexte("LEVEL 1 - EASY", 205, 267, 23);

        // LEVEL 2
        sf::RectangleShape bouton2(sf::Vector2f(300, 65));

        bouton2.setPosition(150, 340);
        bouton2.setFillColor(sf::Color(130, 35, 85));
        bouton2.setOutlineThickness(3);
        bouton2.setOutlineColor(sf::Color(255, 100, 170));

        window.draw(bouton2);

        afficherTexte("LEVEL 2 - HARD", 200, 357, 23);

        // LEVEL 3
        sf::RectangleShape bouton3(sf::Vector2f(300, 65));

        bouton3.setPosition(150, 430);
        bouton3.setFillColor(sf::Color(85, 35, 150));
        bouton3.setOutlineThickness(3);
        bouton3.setOutlineColor(sf::Color(190, 120, 255));

        window.draw(bouton3);

        afficherTexte("LEVEL 3 - EXPERT", 190, 447, 23);

        afficherTexte("READY TO PLAY?", 215, 535, 18);
    }

    // JEU
    else
    {
        niveau->dessiner(window);

        nourriture.dessiner(window);

        serpent.dessiner(window);

        afficherTexte(
            "SCORE : " + std::to_string(score),
            10, 10, 22
        );

        std::string nomNiveau;

        if (numeroNiveau == 1)
            nomNiveau = "LEVEL 1 - EASY";

        else if (numeroNiveau == 2)
            nomNiveau = "LEVEL 2 - HARD";

        else
            nomNiveau = "LEVEL 3 - EXPERT";

        afficherTexte(nomNiveau, 300, 10, 20);

        // BOUTON PAUSE
        sf::RectangleShape boutonPause(sf::Vector2f(120, 40));

        boutonPause.setPosition(470, 45);
        boutonPause.setFillColor(sf::Color(65, 65, 140));
        boutonPause.setOutlineThickness(2);
        boutonPause.setOutlineColor(sf::Color(100, 180, 255));

        window.draw(boutonPause);

        afficherTexte(
            pause ? "RESUME" : "PAUSE",
            490, 52, 18
        );

        // ECRAN PAUSE
        if (pause)
        {
            sf::RectangleShape panneau(sf::Vector2f(600, 600));

            panneau.setFillColor(sf::Color(0, 0, 0, 190));

            window.draw(panneau);

            afficherTexte("PAUSE", 235, 220, 45);

            // BOUTON REPRENDRE
            sf::RectangleShape boutonReprendre(
                sf::Vector2f(300, 65)
            );

            boutonReprendre.setPosition(150, 350);

            boutonReprendre.setFillColor(
                sf::Color(0, 145, 100)
            );

            boutonReprendre.setOutlineThickness(3);

            boutonReprendre.setOutlineColor(
                sf::Color(100, 255, 190)
            );

            window.draw(boutonReprendre);

            afficherTexte("CONTINUER", 220, 367, 25);

           
        }

        // GAME OVER
        if (gameOver)
        {
            sf::RectangleShape panneau(sf::Vector2f(600, 600));

            panneau.setPosition(0, 0);
            panneau.setFillColor(sf::Color(0, 0, 0, 190));

            window.draw(panneau);

            afficherTexte("GAME OVER", 175, 190, 45);

            afficherTexte(
                "SCORE : " + std::to_string(score),
                225, 255, 25
            );

            afficherTexte("CHOOSE YOUR NEXT LEVEL", 145, 305, 21);

            // LEVEL 1
            sf::RectangleShape bouton1(sf::Vector2f(180, 60));

            bouton1.setPosition(20, 350);
            bouton1.setFillColor(sf::Color(0, 145, 100));
            bouton1.setOutlineThickness(3);
            bouton1.setOutlineColor(sf::Color(100, 255, 190));

            window.draw(bouton1);

            afficherTexte("LEVEL 1", 65, 368, 19);

            // LEVEL 2
            sf::RectangleShape bouton2(sf::Vector2f(180, 60));

            bouton2.setPosition(210, 350);
            bouton2.setFillColor(sf::Color(130, 35, 85));
            bouton2.setOutlineThickness(3);
            bouton2.setOutlineColor(sf::Color(255, 100, 170));

            window.draw(bouton2);

            afficherTexte("LEVEL 2", 255, 368, 19);

            // LEVEL 3
            sf::RectangleShape bouton3(sf::Vector2f(180, 60));

            bouton3.setPosition(400, 350);
            bouton3.setFillColor(sf::Color(85, 35, 150));
            bouton3.setOutlineThickness(3);
            bouton3.setOutlineColor(sf::Color(190, 120, 255));

            window.draw(bouton3);

            afficherTexte("LEVEL 3", 445, 368, 19);

            afficherTexte("Press ESC for menu", 185, 440, 20);
        }
    }

    window.display();
}

void Jeu::run()
{
    while (window.isOpen())
    {
        traiterEvenements();
        actualiser();
        dessiner();
    }
}

Jeu::~Jeu()
{
    delete niveau;
    niveau = nullptr;
}