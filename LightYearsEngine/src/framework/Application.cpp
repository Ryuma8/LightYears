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
			float frameDeltaTime{ m_tickClock.restart().asSeconds() };
			accumualatedTime += frameDeltaTime;
			//accumualatedTime += m_tickClock.restart().asSeconds();
			while (accumualatedTime > targetDeltaTime)
			{
				accumualatedTime -= targetDeltaTime;
				TickInternal(targetDeltaTime);
				RenderInternal();
			}
			std::cout << "ticking at framerate: " << 1.f / frameDeltaTime << '\n';
		}
	}

	void Application::TickInternal(float deltaTime)
	{
		Tick(deltaTime);
		//std::cout << "ticking at framerate: " << 1.f / deltaTime << '\n';
	}

	void Application::RenderInternal()
	{
		m_window.clear();

		Render();

		m_window.display();
	}

	void Application::Render()
	{
		sf::RectangleShape rect{ sf::Vector2f{ 100, 100 } };
		rect.setFillColor(sf::Color::Green);
		rect.setOrigin({ 50, 50 });
		rect.setPosition({ m_window.getSize().x / 2.f, m_window.getSize().y / 2.f });
		m_window.draw(rect);
	}

	void Application::Tick(float deltaTime)
	{

	}

	
}
