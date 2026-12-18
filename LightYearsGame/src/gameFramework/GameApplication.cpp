#include "gameFramework/GameApplication.hpp"
#include "framework/World.hpp"
#include "framework/Actor.hpp"
#include "config.hpp"

ly::Application* GetApplication()
{
	return new ly::GameApplication{};
}

namespace ly
{
	GameApplication::GameApplication()
		: Application{1280, 1080, "Light Years", sf::Style::Titlebar | sf::Style::Close }
	{	
		weak<World> newWorld = LoadWorld<World>();
		newWorld.lock()->SpawnActor<Actor>();
		m_actorToDestroy = newWorld.lock()->SpawnActor<Actor>();
		m_actorToDestroy.lock()->SetTexture(GetResourceDir() + "SpaceShooterRedux/PNG/playerShip1_blue.png");
		m_counter = 0;
	}

	void GameApplication::Tick(float deltaTime)
	{
		m_counter += deltaTime;
		if (m_counter > 2.f)
		{
			if (!m_actorToDestroy.expired())
			{
				m_actorToDestroy.lock()->Destroy();
			}
		}
	}
}