#include <SFML/Graphics.hpp>
#include <optional>

int main() 
{
    sf::RenderWindow window(sf::VideoMode({400u, 300u}), "SFML Test");

    sf::CircleShape shape(100.f);
    shape.setFillColor(sf::Color::Cyan);

    while (window.isOpen()) {
        while (auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear();
        window.draw(shape);
        window.display();
    }
}