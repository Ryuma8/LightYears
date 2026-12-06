#include "framework/Application.hpp"

namespace ly
{
	Application::Application()
		: m_window{ sf::VideoMode({ 1024, 1440 }), "Light Years" }
	{
		 
	}
	void Application::Run()
	{
		while (m_window.isOpen())
		{
			while (const std::optional event = m_window.pollEvent())
			{
				if (event->is<sf::Event::Closed>())
				{
					m_window.close();
				}
			}
		}
	}
}
