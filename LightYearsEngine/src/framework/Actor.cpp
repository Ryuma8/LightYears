#include "framework/Actor.hpp"
#include "framework/Core.hpp"

namespace ly
{
	Actor::Actor(World* owningWorld, const std::string& texturePath)
		: m_owningWorld{owningWorld}
		, m_hasBeganPlay{false}
		, m_texture{}
		, m_sprite{m_texture}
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

	void Actor::SetTexture(const std::string& texturePath)
	{
		m_texture.loadFromFile(texturePath);
		m_sprite.setTexture(m_texture);
	}
}