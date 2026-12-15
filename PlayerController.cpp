#include "PlayerController.hpp"
#include <algorithm>
#include <cmath>

PlayerController::PlayerController(sf::Vector2f startPosition, sf::Vector2f size, float speed)
    : m_speed(speed)
{
    m_shape.setPosition(startPosition);
    m_shape.setSize(size);
    m_shape.setFillColor(sf::Color::Cyan);
}

void PlayerController::Update(float deltaTime, sf::Vector2f inputDirection, sf::Vector2f arenaSize)
{
    // TODO 1: Normalize inputDirection if its length > 0 so diagonal movement is not faster
    // TODO 2: Move m_shape by normalizedDirection * m_speed * deltaTime
    // TODO 3: Clamp m_shape position so the player stays strictly inside [0, arenaSize - size]
}

bool PlayerController::CheckCollision(const sf::FloatRect& obstacleBounds) const
{
    // TODO 4: Return true if m_shape's global bounds intersect with obstacleBounds
    return false;
}

sf::FloatRect PlayerController::GetBounds() const
{
    return m_shape.getGlobalBounds();
}

sf::Vector2f PlayerController::GetPosition() const
{
    return m_shape.getPosition();
}
