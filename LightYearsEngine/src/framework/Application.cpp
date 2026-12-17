#include "framework/Application.hpp"
#include "framework/Core.hpp"
#include "framework/World.hpp"

namespace ly
{
	Application::Application(unsigned int windowWidth, unsigned int windowHeight, const std::string& title, std::uint32_t style)
		: m_window{ sf::VideoMode({ windowWidth, windowHeight }), title, style }
		, m_targetFrameRate{ 60.f }
		, m_tickClock{}
		, currentWorld{ nullptr }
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
			//LOG("ticking at framerate: %f", 1.f / frameDeltaTime);
		}
	}

	void Application::TickInternal(float deltaTime)
	{
		Tick(deltaTime);

		if (currentWorld)
		{
			currentWorld->TickInternal(deltaTime);
		}
	}

	void Application::RenderInternal()
	{
		m_window.clear();

		Render();

		m_window.display();
	}

	void Application::Render()
	{
		if(currentWorld)
		{
			currentWorld->Render(m_window);
		}
		//sf::RectangleShape rect{ sf::Vector2f{ 100, 100 } };
		//rect.setFillColor(sf::Color::Green);
		//rect.setOrigin({ 50, 50 });
		//rect.setPosition({ m_window.getSize().x / 2.f, m_window.getSize().y / 2.f });
		//m_window.draw(rect);
	}

	void Application::Tick(float deltaTime)
	{

	}

	
}
