#include "framework/Actor.hpp"
#include "framework/Core.hpp"

namespace ly
{
	Actor::Actor(World* owningWorld)
		: m_owningWorld{owningWorld}
		, m_hasBeganPlay{false}
	{

	}

	Actor::~Actor()
	{
		LOG("Actor destroyed");
	}

	void Actor::BeginPlayInternal()
	{
		if (!m_hasBeganPlay)
		{
			m_hasBeganPlay = true;
			BeginPlay();
		}
	}

	void Actor::BeginPlay()
	{
		LOG("Actor begin play");
	}

	void Actor::Tick(float deltaTime)
	{
		LOG("Actor Ticking");
	}
}