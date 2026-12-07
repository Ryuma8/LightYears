#include <iostream>
#include "framework/Application.hpp"

namespace ly
{
	Application::Application()
		: m_window{ sf::VideoMode({ 1280, 1024 }), "Light Years" },
		m_targetFrameRate{60.f},
		m_tickClock{}
	{
		 
	}
	void Application::Run()
	{
		m_tickClock.restart();
		float accumualatedTime{ 0.f };
		float targetDeltaTime{ 1.f / m_targetFrameRate };

		while (m_window.isOpen())
		{
			while (const std::optional event = m_window.pollEvent())
			{
				if (event->is<sf::Event::Closed>())
				{
					m_window.close();
				}
			}
			accumualatedTime += m_tickClock.restart().asSeconds();
			while (accumualatedTime > targetDeltaTime)
			{
				accumualatedTime -= targetDeltaTime;
				Tick(targetDeltaTime);
				Render();
			}
		}
	}

	void Application::Tick(float deltaTime)
	{
		std::cout << "ticking at framerate: " << 1.f / deltaTime << '\n';
	}

	void Application::Render()
	{

	}
}
