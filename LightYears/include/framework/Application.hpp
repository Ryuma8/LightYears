#pragma once
#include <SFML/Graphics.hpp>

namespace ly
{
	class Application
	{
	public:
		Application();
	private:
		sf::RenderWindow m_window;
	};
}