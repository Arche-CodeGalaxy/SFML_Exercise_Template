#include "PlayerController.hpp"
#include <cassert>
#include <cmath>
#include <iostream>

bool ApproxEqual(float a, float b, float epsilon = 0.01f)
{
    return std::fabs(a - b) < epsilon;
}

void TestStraightMovement()
{
    PlayerController player({100.f, 100.f}, {50.f, 50.f}, 200.f);
    player.Update(0.5f, {1.f, 0.f}, {800.f, 600.f});

    assert(ApproxEqual(player.GetPosition().x, 200.f) && "Straight X movement failed");
    assert(ApproxEqual(player.GetPosition().y, 100.f) && "Straight Y movement should not change");
    std::cout << "[PASS] TestStraightMovement\n";
}

void TestDiagonalNormalization()
{
    PlayerController player({100.f, 100.f}, {50.f, 50.f}, 100.f);
    player.Update(1.0f, {1.f, 1.f}, {800.f, 600.f});

    float expectedOffset = 100.f / std::sqrt(2.f);
    assert(ApproxEqual(player.GetPosition().x, 100.f + expectedOffset) && "Diagonal X normalization failed");
    assert(ApproxEqual(player.GetPosition().y, 100.f + expectedOffset) && "Diagonal Y normalization failed");
    std::cout << "[PASS] TestDiagonalNormalization\n";
}

void TestArenaClamping()
{
    PlayerController player({760.f, 10.f}, {50.f, 50.f}, 500.f);
    player.Update(1.0f, {1.f, -1.f}, {800.f, 600.f});

    assert(ApproxEqual(player.GetPosition().x, 750.f) && "Right boundary clamp failed");
    assert(ApproxEqual(player.GetPosition().y, 0.f) && "Top boundary clamp failed");
    std::cout << "[PASS] TestArenaClamping\n";
}

void TestCollisionDetection()
{
    PlayerController player({100.f, 100.f}, {50.f, 50.f}, 100.f);
    sf::FloatRect farObstacle({300.f, 300.f}, {50.f, 50.f});
    sf::FloatRect overlappingObstacle({125.f, 125.f}, {50.f, 50.f});

    assert(!player.CheckCollision(farObstacle) && "False positive collision detected");
    assert(player.CheckCollision(overlappingObstacle) && "Overlapping collision not detected");
    std::cout << "[PASS] TestCollisionDetection\n";
}

int main()
{
    std::cout << "Running CodeGalaxy SFML Validation Suite...\n";
    TestStraightMovement();
    TestDiagonalNormalization();
    TestArenaClamping();
    TestCollisionDetection();
    std::cout << "All tests passed successfully!\n";
    return 0;
}
