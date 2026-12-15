#pragma once

#include <SFML/Graphics.hpp>

class PlayerController
{
public:
    PlayerController(sf::Vector2f startPosition, sf::Vector2f size, float speed);

    void Update(float deltaTime, sf::Vector2f inputDirection, sf::Vector2f arenaSize);
    bool CheckCollision(const sf::FloatRect& obstacleBounds) const;

    sf::FloatRect GetBounds() const;
    sf::Vector2f GetPosition() const;

private:
    sf::RectangleShape m_shape;
    float m_speed;
};
