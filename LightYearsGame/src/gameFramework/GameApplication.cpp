#include "gameFramework/GameApplication.hpp"
#include "framework/World.hpp"

ly::Application* GetApplication()
{
	return new ly::GameApplication{};
}

namespace ly
{
	GameApplication::GameApplication()
	{
		LoadWorld<World>();
	}
}