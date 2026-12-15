#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>
#include <cmath>
#include "PlayerController.hpp"

using Catch::Matchers::WithinAbs;

TEST_CASE("Player moves straight along X axis", "[movement]")
{
    PlayerController player({ 100.f, 100.f }, { 50.f, 50.f }, 200.f);
    player.Update(0.5f, { 1.f, 0.f }, { 800.f, 600.f });

    REQUIRE_THAT(player.GetPosition().x, WithinAbs(200.f, 0.01f));
    REQUIRE_THAT(player.GetPosition().y, WithinAbs(100.f, 0.01f));
}

TEST_CASE("Diagonal movement is normalized", "[movement]")
{
    PlayerController player({ 100.f, 100.f }, { 50.f, 50.f }, 100.f);
    player.Update(1.0f, { 1.f, 1.f }, { 800.f, 600.f });

    float expectedOffset = 100.f / std::sqrt(2.f);
    REQUIRE_THAT(player.GetPosition().x, WithinAbs(100.f + expectedOffset, 0.01f));
    REQUIRE_THAT(player.GetPosition().y, WithinAbs(100.f + expectedOffset, 0.01f));
}

TEST_CASE("Player position is clamped within arena bounds", "[bounds]")
{
    PlayerController player({ 760.f, 10.f }, { 50.f, 50.f }, 500.f);
    player.Update(1.0f, { 1.f, -1.f }, { 800.f, 600.f });

    REQUIRE_THAT(player.GetPosition().x, WithinAbs(750.f, 0.01f));
    REQUIRE_THAT(player.GetPosition().y, WithinAbs(0.f, 0.01f));
}

TEST_CASE("Collision detection with obstacles", "[collision]")
{
    PlayerController player({ 100.f, 100.f }, { 50.f, 50.f }, 100.f);
    sf::FloatRect farObstacle({ 300.f, 300.f }, { 50.f, 50.f });
    sf::FloatRect overlappingObstacle({ 125.f, 125.f }, { 50.f, 50.f });

    REQUIRE_FALSE(player.CheckCollision(farObstacle));
    REQUIRE(player.CheckCollision(overlappingObstacle));
}
