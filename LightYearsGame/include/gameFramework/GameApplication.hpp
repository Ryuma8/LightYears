#pragma once
#include <framework/Application.hpp>
#include <framework/Core.hpp>

namespace ly
{
	class Actor;
	class GameApplication : public Application
	{
	public:
		GameApplication();
		virtual void Tick(float deltaTime) override;
	private:
		float m_counter{};
		weak<Actor> m_actorToDestroy{};
	};
}