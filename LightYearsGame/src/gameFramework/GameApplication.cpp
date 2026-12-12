#include "gameFramework/GameApplication.hpp"
#include "framework/World.hpp"
#include "framework/Actor.hpp"

ly::Application* GetApplication()
{
	return new ly::GameApplication{};
}

namespace ly
{
	GameApplication::GameApplication()
	{
		weak<World> newWorld = LoadWorld<World>();
		newWorld.lock()->SpawnActor<Actor>();
	}
}