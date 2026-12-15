#include <SFML/Graphics.hpp>
#include "PlayerController.hpp"

int main()
{
    const sf::Vector2f arenaSize(800.f, 600.f);
    sf::RenderWindow window(sf::VideoMode(static_cast<unsigned int>(arenaSize.x), static_cast<unsigned int>(arenaSize.y)), "CodeGalaxy - SFML Exercise");
    window.setFramerateLimit(60);

    PlayerController player({375.f, 275.f}, {50.f, 50.f}, 300.f);

    sf::RectangleShape obstacle({120.f, 120.f});
    obstacle.setPosition({500.f, 240.f});
    obstacle.setFillColor(sf::Color::Red);

    sf::Clock clock;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        float dt = clock.restart().asSeconds();

        sf::Vector2f input(0.f, 0.f);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::A)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::Q)) {
            input.x -= 1.f;
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
            input.x += 1.f;
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::W)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::Z)) {
            input.y -= 1.f;
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)
            || sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
            input.y += 1.f;
        }

        player.Update(dt, input, arenaSize);

        obstacle.setFillColor(player.CheckCollision(obstacle.getGlobalBounds()) ? sf::Color::Yellow : sf::Color::Red);

        window.clear(sf::Color(20, 24, 38));
        window.draw(obstacle);

        sf::RectangleShape playerVisual(player.GetBounds().getSize());
        playerVisual.setPosition(player.GetPosition());
        playerVisual.setFillColor(sf::Color::Cyan);
        window.draw(playerVisual);

        window.display();
    }

    return 0;
}
