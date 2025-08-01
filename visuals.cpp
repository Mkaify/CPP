#include <SFML.hpp>

int main() {
  sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Window");

  sf::CircleShape circle(50.f);
  circle.setFillColor(sf::Color::Red);
  circle.setPosition(400.f, 300.f);

  while (window.isOpen()) {
    sf::Event event;
    while (window.pollEvent(event)) {
      if (event.type == sf::Event::Closed)
        window.close();
    }

    window.clear();
    window.draw(circle);
    window.display();
  }

  return 0;
}
